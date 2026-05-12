// SJF CPU Scheduling Algorithm
#include<stdio.h>

int main() {
    int i, j, n, p[20], bt[20], wt[20], tat[20];
    int temp, pos;
    float avwt=0, avtat=0;
    
    printf("Enter No. of Process : ");
    scanf("%d", &n);
    
    printf("Enter BT : ");
    for(i=0; i<n; i++) {
        printf("P[%d]=",i+1);
        scanf("%d", &bt[i]);
        p[i]=i+1;
    }
    
    // Sort by Burst Time (SJF)
    for(i=0; i<n; i++) {
        pos=i;
        for(j=i+1; j<n; j++) {
            if(bt[j] < bt[pos])
                pos=j;
        }
        temp=bt[i];
        bt[i]=bt[pos];
        bt[pos]=temp;
        
        temp=p[i];
        p[i]=p[pos];
        p[pos]=temp;
    }

    wt[0]=0;
    
    for(i=1;i<n;i++) {
        wt[i]=0;
        for(j=0;j<i;j++) {
            wt[i]+=bt[j];
        }
        avwt+=wt[i];
    }

    printf("\nProcess\tBT\tWT\tTAT");

    for(i=0;i<n;i++) {
        tat[i]=bt[i] + wt[i];
        avtat+=tat[i];

        printf("\nP%d\t%d\t%d\t%d",p[i],bt[i], wt[i], tat[i]);
    }

    avwt/=n;
    avtat/=n;

    printf("\nAvg WT : %.2f",avwt);
    printf("\nAvg TAT : %.2f",avtat);

    return 0;
}