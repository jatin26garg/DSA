#include <stdio.h>
int main() {
    int n, i, j, time = 0, completed = 0;
    int at[] = {0,1,2,3}, bt[] = {8,4,9,5};
    int  wt[20], tat[20], ct[20];
    int done[20] = {0};
    int order[20];
    float avgWT = 0, avgTAT = 0;
    n= 4;
    while (completed < n) {
        int idx = -1;
        for (i = 0; i < n; i++) {
            if (!done[i] && at[i] <= time) {
                if (idx == -1 || bt[i] < bt[idx]) {
                    idx = i;
                }
            }
        }
        if (idx == -1) {
            time++;
            continue;
        }
        wt[idx] = time - at[idx];
        time += bt[idx];
        ct[idx] = time;
        tat[idx] = ct[idx] - at[idx];
        order[completed] = idx;
        done[idx] = 1;
        completed++;
        avgWT += wt[idx];
        avgTAT += tat[idx];
    }
    printf("\nGantt Chart:\n");
    printf("%d", ct[order[0]] - bt[order[0]]);
    for (i = 0; i < n; i++) {
        j = order[i];
        printf(" | P%d | %d", j + 1, ct[j]);
    }
    printf("\n\nProcess\tAT\tBT\tWT\tTAT\n");
    for (i = 0; i < n; i++) {
        printf("P%d\t%d\t%d\t%d\t%d\n", i + 1, at[i], bt[i], wt[i], tat[i]);
    }
    printf("\nAverage Waiting Time = %.2f",avgWT / n);
    printf("\nAverage Turnaround Time = %.2f\n",avgTAT / n);

    return 0;
}
