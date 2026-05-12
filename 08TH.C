// Write a C program to implement file allocation strategy as continuous.
// Write a C program to implement file allocation strategy as contiguous.

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int f[50], i, j, k;
    int st, len, c, count;

    for(i = 0; i < 50; i++)
    {
        f[i] = 0;
    }

    printf("Files Allocated are:\n");

x:
    count = 0;

    printf("\nEnter starting block and length of file: ");
    scanf("%d %d", &st, &len);

    // Check whether blocks are free
    for(k = st; k < (st + len); k++)
    {
        if(f[k] == 0)
        {
            count++;
        }
    }

    // Allocate if enough free blocks
    if(count == len)
    {
        for(j = st; j < (st + len); j++)
        {
            f[j] = 1;
            printf("%d -> %d\n", j, f[j]);
        }

        printf("File allocated successfully.\n");
    }
    else
    {
        printf("File cannot be allocated.\n");
    }

    // Continue or exit
    printf("\nDo you want to enter more files? (Yes-1 / No-0): ");
    scanf("%d", &c);

    if(c == 1)
    goto x;
    else
    exit(0);

    return 0;
}