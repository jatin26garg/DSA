#include <stdio.h>

int main() {
    int n, i, time = 0, quantum;
    int at[] = {0,1,2,3}, bt[] = {8,4,9,5};
    int rt[4] = {8, 4, 9, 5};
    int wt[20], tat[20], ct[20];
    int completed = 0, found;
    float avgWT = 0, avgTAT = 0;
    n=4;
    quantum= 3;
    printf("\nGantt Chart:\n");
    while (completed < n) {
        found = 0;
        for (i = 0; i < n; i++) {
            if (rt[i] > 0 && at[i] <= time) {
                found = 1;

                printf("%d", time);

                if (rt[i] > quantum) {
                    time += quantum;
                    rt[i] -= quantum;
                } else {
                    time += rt[i];
                    rt[i] = 0;
                    ct[i] = time;
                    completed++;
                }
                printf(" | P%d | ", i + 1);
                printf("%d\n", time);
            }
        }

        if (!found) {
            time++;
        }
    }
    for (i = 0; i < n; i++) {
        tat[i] = ct[i] - at[i];
        wt[i] = tat[i] - bt[i];

        avgWT += wt[i];
        avgTAT += tat[i];
    }
    printf("\nProcess\tAT\tBT\tWT\tTAT\n");
    for (i = 0; i < n; i++) {
        printf("P%d\t%d\t%d\t%d\t%d\n",i + 1, at[i], bt[i], wt[i], tat[i]);
    }
    printf("\nAverage Waiting Time = %.2f",avgWT / n);
    printf("\nAverage Turnaround Time = %.2f\n",avgTAT / n);
    return 0;
}
