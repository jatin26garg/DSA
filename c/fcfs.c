#include <stdio.h>
int main() {
    int n, i;
    int at[] = {0,1,2,3}, bt[] = {8,4,9,5};
    int wt[4], tat[4], ct[4];
    int time = 0;
    float avgWT = 0, avgTAT = 0;
    n =4;

    for (i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (at[i] > at[j]) {
                int temp;

                temp = at[i];
                at[i] = at[j];
                at[j] = temp;

                temp = bt[i];
                bt[i] = bt[j];
                bt[j] = temp;
            }
        }
    }
    for (i = 0; i < n; i++) {
        if (time < at[i])
            time = at[i];
        wt[i] = time - at[i];
        time += bt[i];
        ct[i] = time;

        tat[i] = ct[i] - at[i];

        avgWT += wt[i];
        avgTAT += tat[i];
    }
    printf("\nGantt Chart:\n");

    printf("%d", at[0] > 0 ? at[0] : 0);

    for (i = 0; i < n; i++) {
        printf(" | P%d | %d", i + 1, ct[i]);
    }
    printf("\n\nProcess\tAT\tBT\tWT\tTAT\n");
    for (i = 0; i < n; i++) {
        printf("P%d\t%d\t%d\t%d\t%d\n",
               i + 1, at[i], bt[i], wt[i], tat[i]);
    }
    printf("\nAverage Waiting Time = %.2f",avgWT / n);
    printf("\nAverage Turnaround Time = %.2f\n",avgTAT / n);
    return 0;
}
