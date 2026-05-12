// Write a C program to implement file allocation strategy as linked.

#include<stdio.h>
#include<stdlib.h>

int main() {
    int i, j, k, c, n, a, st, len, f[50];

    for(i=0; i<50; i++) {
        f[i] = 0;
    }

    printf("Enter no. of blocks allocated : ");
    scanf("%d",&n);

    printf("Enter the allocated blocks : ");
    for(i=0; i<n; i++) {
        scanf("%d",&a);
        f[a]=1;
    }

    x:
    printf("Enter starting block index and length : ");
    scanf("%d%d", &st, &len);

    k=len;
    if(f[st] == 0) {
        for(j=st; j<(st+k); j++)
        {
            if(f[j]==0)
            {
                f[j]=1;
                printf("%d -> 1\n", j);
            }
            else
            {
                printf("%d Block is already allocated.\n", j);
                k++;
            }
        }
    }
    else {
        printf("%d Starting block is already allocated.\n", st);
    }

    printf("Do you want to enter more files(Yes-1 / No-0)");
    scanf("%d", &c);

    if(c==1)
    goto x;
    else
    exit(0);

    return 0;
}