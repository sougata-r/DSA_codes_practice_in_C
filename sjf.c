#include <stdio.h>
int main(){
  int bt[20],p[20],wt[20],tat[20];
  int i,j,pos,temp,n;
  int totalwt=0,totaltat=0;
  float avgwt,avgtat;
  printf("Enter Number of processes \n");
  scanf("%d",&n);
  printf("Enter Burst Time: \n");
  for(i=0;i<n;i++){
    printf("Process %d: \n",i+1);
    scanf("%d",&bt[i]);
    p[i]=i+1;
  }
  for(i=0;i<n;i++){
    for(j=0;j<n-1;j++){
      if(bt[j]>bt[j+1]){
        temp=bt[j];
        bt[j]=bt[j+1];
        bt[j+1]=temp;
        temp=p[j];
        p[j]=p[j+1];
        p[j+1]=temp;
      }
    }
  }
  printf("Process \t burst time \t Waiting time \t Turnaround Time \n");
  for(i=0;i<n;i++){
    wt[i]=0;
    tat[i]=0;
    for(j=0;j<i;j++){
      wt[i]+=bt[j];
    }
    tat[i]=wt[i]+bt[i];
    totalwt+=wt[i];
    totaltat+=tat[i];
    printf("%d \t\t %d \t\t %d \t\t %d \n",p[i],bt[i],wt[i],tat[i]);
  }
  avgwt=(float)totalwt/n;
  avgtat=(float)totaltat/n;
  printf("Averge Waiting time : %f\n",avgwt);
  printf("Average time around time : %f", avgtat);
}


