#include<stdio.h>

void swap(int *a, int *b){
    int temp = *a;    
    *a = *b;
    *b = temp;
}
int main(){
    int n, i, j;
    printf("Enter the number of process:");
    scanf("%d", &n);

    int PN[n], AT[n], BT[n], CT[n], TAT[n], WT[n];
    for(i=0; i<n; i++){
        PN[i] = i+1;
    }

    printf("Enter the Arrival Time of each process:\n");
    for(i=0; i<n; i++){
        scanf("%d", &AT[i]);
    }

    printf("Enter the Burst Time of each process:\n");
    for(i=0; i<n; i++){
        scanf("%d", &BT[i]);
    }

    for (int i=0; i<n; i++){
        for (int j=0; j<n-i-1; j++){
            if (AT[j] > AT[j+1]) {
                swap(&AT[j],&AT[j+1]);
                swap(&PN[j],&PN[j+1]);
                swap(&BT[j],&BT[j+1]);
             }
        }
    }

    CT[0] = AT[0] + BT[0];
    for (int i=1; i<n; i++){
        if( CT[i-1] < AT[i]){
            CT[i] = AT[i] + BT[i];
        }
        else{
            CT[i] = CT[i-1] + BT[i];
        }
    }

    for(int i=0; i<n; i++){
        TAT[i] = CT[i] - AT[i];
        WT[i] = TAT[i] - BT[i];
    }

    printf("PN\tAT\tBT\tCT\tTAT\tWT\n");
    for(int i=0; i<n; i++){
        printf("%d\t%d\t%d\t%d\t%d\t%d\n", PN[i], AT[i], BT[i], CT[i], TAT[i], WT[i]);
    }

    int sumTAT = 0;
    float avg = 0;
    for(int i=0; i<n; i++){
        sumTAT += TAT[i];
    }
    avg = (float)sumTAT/n;
    printf("Average Turn Around Time: %f\n", avg);

    int sumWT = 0;
    avg = 0;
    for(int i=0; i<n; i++){
        sumWT += WT[i];
    }
    avg = (float)sumWT/n;
    printf("Average Waiting Time: %f\n", avg);

    int shedule_length = CT[n-1] - AT[0];
    float throughput = n/(float)shedule_length;
    printf("Throughput: %f\n", throughput);
    return 0;
}