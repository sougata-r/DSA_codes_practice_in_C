#include<stdio.h>

int main(){
    int n,pid[3],sum;
    printf("enter no of processes:");
    scanf("%d",&n);
    
    for(int i=0;i<n;i++)
        pid[i]=i+1;
    int at[n],bt[n],ct[n];
    
    printf("enter arrival time:");
    for(int i=0;i<n;i++)
        scanf("%d",&at[i]);
    printf("enter burst time:");
    for(int i=0;i<n;i++)
        scanf("%d",&bt[i]);
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(at[j]>at[j+1]){
            int temp=at[j];
            at[j]=at[j+1];
            at[j+1]=temp;

            temp=bt[j];
            bt[j]=bt[j+1];
            bt[j+1]=temp;

            temp=pid[j];
            pid[j]=pid[j+1];
            pid[j+1]=temp;

            }
        }
    }
    
    ct[0]=at[0]+bt[0];
    for(int i=1;i<n;i++){
        if(at[i]>ct[i-1])
            ct[i]=at[i]+bt[i];
        else
            ct[i]=ct[i-1]+bt[i];
    //printf("completion time:",ct[i]);
    }
    
    int wt[n],tat[n];
    wt[0]=0;
    for(int i=0;i<n;i++){
        tat[i]=ct[i]-at[i];
    
        wt[n]+=tat[i]-bt[i];
    }
    printf("PID\tAT\tBT\tCT\tTAT\tWT\n");
    for(int i=0;i<n;i++){
        printf("%d\t%d\t%d\t%d\t%d\t%d\n",pid[i],at[i],bt[i],ct[i],tat[i],wt[i]);
    }
    sum=0;
    for(int i=0;i<n;i++){
        sum+=tat[i];
        float avg=(float)sum/n;
        printf("\n Avg. turn around time: %.2f",avg);
    }
    sum=0;
    for(int i=0;i<n;i++){
        sum+=wt[i];
        float avg=(float)sum/n;
        printf("\n Avg. waiting time: %.2f",avg);
    }


}
