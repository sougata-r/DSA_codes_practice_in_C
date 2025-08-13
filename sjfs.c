#include<stdio.h>

int main() {
    int n;
    printf("Enter number of processes: ");
    scanf("%d", &n);

    int pid[n], at[n], bt[n], ct[n], wt[n], tat[n];
    
    for(int i = 0; i < n; i++)
        pid[i] = i + 1;

    printf("Enter arrival times: ");
    for(int i = 0; i < n; i++)
        scanf("%d", &at[i]);

    printf("Enter burst times: ");
    for(int i = 0; i < n; i++)
        scanf("%d", &bt[i]);

    // Sort by burst time (SJF), considering arrival time
    for(int i = 0; i < n-1; i++) {
        for(int j = 0; j < n-i-1; j++) {
            if(bt[j] > bt[j+1]) {
                // swap burst time
                int temp = bt[j];
                bt[j] = bt[j+1];
                bt[j+1] = temp;

                // swap arrival time
                temp = at[j];
                at[j] = at[j+1];
                at[j+1] = temp;

                // swap pid
                temp = pid[j];
                pid[j] = pid[j+1];
                pid[j+1] = temp;
            }
        }
    }

    // Completion time calculation
    ct[0] = at[0] + bt[0];
    for(int i = 1; i < n; i++) {
        if(at[i] > ct[i-1])
            ct[i] = at[i] + bt[i];
        else
            ct[i] = ct[i-1] + bt[i];
    }

    // TAT and WT calculation
    float total_tat = 0, total_wt = 0;
    for(int i = 0; i < n; i++) {
        tat[i] = ct[i] - at[i];
        wt[i] = tat[i] - bt[i];
        total_tat += tat[i];
        total_wt += wt[i];
    }

    // Output
    printf("PID\tAT\tBT\tCT\tTAT\tWT\n");
    for(int i = 0; i < n; i++) {
        printf("%d\t%d\t%d\t%d\t%d\t%d\n", pid[i], at[i], bt[i], ct[i], tat[i], wt[i]);
    }

    printf("\nAverage Turnaround Time: %.2f", total_tat / n);
    printf("\nAverage Waiting Time: %.2f\n", total_wt / n);

    return 0;
}
