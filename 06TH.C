//Write a program to implement reader/writer problem or Producer-Consumer problem using semaphore.
#include <stdio.h>
#include <stdlib.h>

int mutex = 1;
int full = 0;
int empty = 10;
int item = 0;

void producer()
{
    mutex--;
    empty--;
    full++;

    item++;
    printf("\nProducer produced item %d", item);

    mutex++;
}

void consumer()
{
    mutex--;
    full--;
    empty++;

    printf("\nConsumer consumed item %d", item);
    item--;

    mutex++;
}

int main()
{
    int choice;

    while (1)
    {
        printf("\n1. Produce");
        printf("\n2. Consume");
        printf("\n3. Exit");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                if (empty != 0)
                    producer();
                else
                    printf("\nBuffer Full!");
                break;

            case 2:
                if (full != 0)
                    consumer();
                else
                    printf("\nBuffer Empty!");
                break;

            case 3:
                exit(0);

            default:
                printf("\nInvalid choice!");
        }
    }

    return 0;
}