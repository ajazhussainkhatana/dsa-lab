#include <stdio.h>

#define MAX 5

int rear = -1;

int isFull()
{
    /* A linear queue cannot wrap back to index 0. */
    return rear == MAX - 1;
}

int main()
{
    int n = -1;

    printf("Number of elements (0 to 5): ");
    scanf("%d", &n);
    if (n < 0 || n > 5)
        return 0;

    /* An empty queue starts with rear equal to -1. */
    rear = n - 1;

    if (isFull())
        printf("Queue is full.\n");
    else
        printf("Queue is not full.\n");
    return 0;
}
