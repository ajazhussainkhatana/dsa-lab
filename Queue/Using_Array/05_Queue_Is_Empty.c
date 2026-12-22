#include <stdio.h>

int front = -1;

int isEmpty()
{
    /* A front of -1 means no elements. */
    return front == -1;
}

int main()
{
    int n = -1;

    printf("Number of elements (0 to 5): ");
    scanf("%d", &n);
    if (n < 0 || n > 5)
        return 0;

    if (n > 0)
        front = 0;

    if (isEmpty())
        printf("Queue is empty.\n");
    else
        printf("Queue is not empty.\n");
    return 0;
}
