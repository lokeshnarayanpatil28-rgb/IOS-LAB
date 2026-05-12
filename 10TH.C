// Write a C program to implement file allocation strategy as Indexed.

#include <stdio.h>
#include <stdlib.h>

int main() {

    int f[50] = {0};      // Disk blocks (0 = free, 1 = allocated)
    int index[50];

    int i, j, k;
    int n;                // Number of blocks needed
    int ind;              // Index block
    int c;                // Continue choice
    int count;

    while (1) {

        printf("\nEnter the Index Block: ");
        scanf("%d", &ind);

        // Check if index block is already allocated
        if (f[ind] == 1) {

            printf("Index Block %d is already allocated!\n", ind);
            continue;
        }

        printf("Enter number of blocks needed: ");
        scanf("%d", &n);

        printf("Enter %d block numbers:\n", n);

        count = 0;

        // Input file blocks
        for (i = 0; i < n; i++) {

            scanf("%d", &index[i]);

            // Check whether block is free
            if (f[index[i]] == 0) {
                count++;
            }
        }

        // If all blocks are free
        if (count == n) {

            // Allocate index block
            f[ind] = 1;

            // Allocate file blocks
            for (j = 0; j < n; j++) {
                f[index[j]] = 1;
            }

            printf("\nAllocated Successfully!\n");

            printf("\nIndex Block -> File Blocks\n");

            for (k = 0; k < n; k++) {
                printf("%d -> %d\n", ind, index[k]);
            }

        } else {

            printf("\nSome blocks are already allocated!\n");
            printf("Allocation failed.\n");
        }

        // Ask user to continue
        printf("\nDo you want to allocate another file?");
        printf("\nPress 1 for YES / 0 for NO: ");
        scanf("%d", &c);

        if (c == 0) {
            break;
        }
    }

    return 0;
}