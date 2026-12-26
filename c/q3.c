
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <fcntl.h>
#include <sys/wait.h>
#include <mqueue.h>

int main(void)
{
    /* Step 1: Describe the message queue */
    struct mq_attr attr;

    attr.mq_flags = 0;
    attr.mq_maxmsg = 10;
    attr.mq_msgsize = 100;
    attr.mq_curmsgs = 0;

    /* Step 2: Create the queue */
    mqd_t mq = mq_open("/my_queue",
                       O_CREAT | O_RDWR, 0666, &attr);

    if (mq == (mqd_t)-1) {
        perror("mq_open");
        exit(1);
    }

    /* Step 3: Create child process */
    pid_t pid = fork();

    if (pid < 0) {
        perror("fork");
        exit(1);
    }

    if (pid == 0) {
        /* Child = Sender */
        char *m1 = "Low priority message";
        char *m2 = "HIGH priority message";
        char *m3 = "Medium priority message";

        mq_send(mq, m1, strlen(m1) + 1, 1);
        mq_send(mq, m2, strlen(m2) + 1, 5);
        mq_send(mq, m3, strlen(m3) + 1, 3);

        printf("Sender : sent 3 messages with priority 1, 5, 3\n");
        fflush(stdout);

        mq_close(mq);
        exit(0);
    }

    /* Parent = Receiver */
    sleep(1);

    char buffer[100];
    unsigned int prio;

    for (int i = 0; i < 3; i++) {
        mq_receive(mq, buffer, sizeof(buffer), &prio);
        printf("Receiver: got \"%s\" (priority %u)\n",
               buffer, prio);
    }

    /* Step 4: Clean up */
    wait(NULL);
    mq_close(mq);
    mq_unlink("/my_queue");

    printf("Done. Queue deleted.\n");
    return 0;
}
