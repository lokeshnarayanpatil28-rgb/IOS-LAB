//Write a C program to implement FCFS CPU scheduling algorithm.
#include<stdio.h>
int main() {
    int n, i, j, bt[20], wt[20], tat[20], avwt=0, avtat=0;

    printf("Enter the no. of process : ");
    scanf("%d",&n);

    //take burst time
    for(i=0;i<n;i++) {
        printf("P[%d]",i+1);
        scanf("%d",&bt[i]);
    }

    wt[0]=0;
    for(i=1;i<n;i++) {
        wt[i]=0;
        for(j=0;j<i;j++) {
            wt[i]=wt[i]+bt[j];
        }
    }

    printf("\nProcess\nBurst Time\nWaiting Time\nTurn Around Time");
    for(i=0;i<n;i++) {
        tat[i] = bt[i] + wt[i];
        avwt+=wt[i];
        avtat+=tat[i];

        printf("\n%d\t\t%d\t%d\t%d\n",i+1,bt[i], wt[i], tat[i]);
    }

    avwt/=n;
    avtat/=n;

    printf("\nAvg WT : %d",avwt);
    printf("\nAvg TAT : %d",avtat);
    return 0;
}