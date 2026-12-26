
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>
#include <sys/mman.h>
#include <sys/wait.h>
#include <semaphore.h>

#define SIZE 5
#define ITEMS 10

struct shared {
    int buffer[SIZE];
    int in;
    int out;
    sem_t empty;
    sem_t full;
    sem_t mutex;
};

int main(void)
{
    int fd = shm_open("/my_shm", O_CREAT | O_RDWR, 0666);
    if (fd == -1) {
        perror("shm_open");
        exit(1);
    }

    if (ftruncate(fd, sizeof(struct shared)) == -1) {
        perror("ftruncate");
        exit(1);
    }

    struct shared *s = mmap(NULL, sizeof(struct shared),
                            PROT_READ | PROT_WRITE,
                            MAP_SHARED, fd, 0);

    if (s == MAP_FAILED) {
        perror("mmap");
        exit(1);
    }

    close(fd);

    s->in = 0;
    s->out = 0;

    sem_init(&s->empty, 1, SIZE);
    sem_init(&s->full, 1, 0);
    sem_init(&s->mutex, 1, 1);

    pid_t pid = fork();

    if (pid < 0) {
        perror("fork");
        exit(1);
    }

    if (pid == 0) {
        /* Child = Producer */
        for (int i = 1; i <= ITEMS; i++) {
            sem_wait(&s->empty);
            sem_wait(&s->mutex);

            s->buffer[s->in] = i * 10;
            printf("Producer: put %3d in slot %d\n",
                   i * 10, s->in);
            fflush(stdout);

            s->in = (s->in + 1) % SIZE;

            sem_post(&s->mutex);
            sem_post(&s->full);

            usleep(100000);
        }
        exit(0);
    }

    /* Parent = Consumer */
    for (int i = 1; i <= ITEMS; i++) {
        sem_wait(&s->full);
        sem_wait(&s->mutex);

        int item = s->buffer[s->out];
        printf("          Consumer: got %3d from slot %d\n",
               item, s->out);
        fflush(stdout);

        s->out = (s->out + 1) % SIZE;

        sem_post(&s->mutex);
        sem_post(&s->empty);

        usleep(250000);
    }

    wait(NULL);

    sem_destroy(&s->empty);
    sem_destroy(&s->full);
    sem_destroy(&s->mutex);

    munmap(s, sizeof(struct shared));
    shm_unlink("/my_shm");

    printf("Done. Shared memory deleted.\n");
    return 0;
}
