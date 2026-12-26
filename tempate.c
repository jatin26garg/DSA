#include<stdio.h>

#define MAX 100

struct Proccess{
    int pid, at, bt, pr;
    int tat , rt , ct , wt;
};
struct Segement{
    int pid, start ,  end;
};

struct Proccess p[100];
struct Segement seg[MAX*100];
int SegCnt = 0;
int n ;

void sortAt(int order[]){
    for(int i =0; i  <n; i++)order[i] =i;

    for(int i =0; i < n-1; i++){
        for(int j =0 ;j < n-i-1;j++){
            if(p[order[j]].at > p[order[j+1]].at){
                int temp = order[j];
                order[j] = order[j+1];
                order[j+1] = temp;
            }
        }
    }
}

void addSeg(int id, int start ,int end){
    seg[SegCnt].pid = id;
    seg[SegCnt].start = start;
    seg[SegCnt].end = end;
    SegCnt++;
}

void displayGnt(){
    for(int i =0; i < SegCnt; i++){
        printf("|");
        printf("%d",seg[i].pid);
    }
    printf("\n");
}

void fcfs(){
    int order[n];
    sortAt(order);

    int time = 0;

    for(int i =0; i < n; i++){
        int idx = order[i];

        if(p[idx].at > time){
            addSeg(-1,time,p[idx].at);
            time = p[idx].at;
        }
        int start = time;
        time += p[idx].bt;
        addSeg(p[idx].pid, start, time);
    }
    
}

void SJF(){
    SegCnt = 0;
    int completed = 0;
    int time = 0;
    int isTrue[MAX] = {0};
    while(completed < n){
        int idx = -1;
        for(int i =0;i  <n; i++){
            if(!isTrue[i] && p[i].at <= time){
                if(idx == -1 || p[idx].bt > p[i].bt)idx = i;
            }
        }
        if(idx == -1){
            int next = -1;
            for(int i =0; i < n; i++){
                if(!isTrue[i] && (next == -1 || p[next].at > p[i].at))next = i;
            }
            addSeg(-1,time, p[next].at);
            time = p[next].at;
            continue;
        }

        isTrue[idx] = 1;
        completed++;
        int start = time;
        time += p[idx].bt;
        addSeg(p[idx].pid, start, time);
    }
}

void PriorityScheduling(){
    SegCnt = 0;
    int completed = 0;
    int time = 0;
    int isTrue[MAX] = {0};
    while(completed < n){
        int idx = -1;
        for(int i =0;i  <n; i++){
            if(!isTrue[i] && p[i].at <= time){
                if(idx == -1 || p[idx].pr < p[i].pr || (p[idx].pr == p[i].pr && p[i].at < p[idx].at))idx = i;
            }
        }
        if(idx == -1){
            int next = -1;
            for(int i =0; i < n; i++){
                if(!isTrue[i] && (next == -1 || p[next].at > p[i].at))next = i;
            }
            addSeg(-1,time, p[next].at);
            time = p[next].at;
            continue;
        }

        isTrue[idx] = 1;
        completed++;
        int start = time;
        time += p[idx].bt;
        addSeg(p[idx].pid, start, time);
    }
}

void RR(){
    int tq;
    printf("enter the tq for RR\n");
    scanf("%d",&tq);

    int queue[MAX+1];

    int time = 0;
    SegCnt = 0;
    int completed = 0;
    int isTrue[MAX] = {0};

    for(int i =0; i< n; i++)p[i].rt = p[i].bt;
    int front = 0, rear = 0;

     #define ADD_ARRIVALS() \
        for (int i = 0; i < n; i++) { \
            if (!isTrue[i] && p[i].at <= time) { \
                queue[rear] = i; \
                rear = (rear + 1)%(MAX+1); \
                isTrue[i] = 1; \
            } \
        }

    while(completed <  n){
        ADD_ARRIVALS();
        if(front == rear){
            int next = -1;

            for(int  i= 0;i < n; i++){
                if(!isTrue[i] && (next == -1 || p[i].at < p[next].at ))next = i;
            }
            addSeg(-1,time,p[next].at);
            time = p[next].at;
            ADD_ARRIVALS();
            continue;
        }
        int idx = queue[front];
        front= (front +1)%(MAX+1);
        int start = time;
        int run = 0;

        run = (p[idx].rt > tq) ? tq : p[idx].rt;

        p[idx].rt -= run;

        time += run;
        addSeg(p[idx].pid, start, time);
        ADD_ARRIVALS();
        if(p[idx].rt == 0){
            p[idx].ct = time;
            completed++;
        }
        else{
            queue[rear] = idx;
            rear = (rear+1)%(MAX+1);
        }
    }

}


int main(){
    printf("Enter the no. of proccess \n");
    scanf("%d",&n);
    printf("inputs\n");
    for(int i =0; i < n; i++){
        p[i].pid = i+1;
        scanf("%d",&p[i].at);
        scanf("%d",&p[i].bt);
        scanf("%d",&p[i].pr);
    }
    printf("inputs DONE\n");

    fcfs();
    displayGnt();
    
}