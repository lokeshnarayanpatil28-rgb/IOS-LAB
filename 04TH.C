// Write a C program to implement Round Robin CPU scheduling algorithm.
#include <stdio.h>

int main()
{
    int i, limit, total = 0, x, counter = 0, tq;
    int wt = 0, tat = 0;
    int at[10], bt[10], temp[10];
    float avg_wt, avg_tat;

    printf("Enter Total Number of Processes: ");
    scanf("%d", &limit);

    x = limit;

    // Input
    for(i = 0; i < limit; i++)
    {
        printf("\nProcess[%d]\n", i + 1);

        printf("Arrival Time: ");
        scanf("%d", &at[i]);

        printf("Burst Time: ");
        scanf("%d", &bt[i]);

        temp[i] = bt[i];
    }

    printf("\nEnter Time Quantum: ");
    scanf("%d", &tq);

    printf("\nPID\tBT\tTAT\tWT\n");

    // Round Robin
    for(total = 0, i = 0; x != 0;)
    {
        if(temp[i] <= tq && temp[i] > 0)
        {
            total += temp[i];
            temp[i] = 0;
            counter = 1;
        }
        else if(temp[i] > 0)
        {
            temp[i] -= tq;
            total += tq;
        }

        if(temp[i] == 0 && counter == 1)
        {
            x--;

            printf("P[%d]\t%d\t%d\t%d\n",
                   i + 1,
                   bt[i],
                   total - at[i],
                   total - at[i] - bt[i]);

            wt += total - at[i] - bt[i];
            tat += total - at[i];

            counter = 0;
        }

        if(i == limit - 1)
            i = 0;
        else if(at[i + 1] <= total)
            i++;
        else
            i = 0;
    }

    avg_wt = (float)wt / limit;
    avg_tat = (float)tat / limit;

    printf("\nAverage Waiting Time: %.2f", avg_wt);
    printf("\nAverage Turnaround Time: %.2f", avg_tat);

    return 0;
}