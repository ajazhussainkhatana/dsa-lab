#include <stdio.h>

#define MAX 5

int top = -1;

int isFull()
{
    /* The last valid index is MAX - 1. */
    return top == MAX - 1;
}

int main()
{
    int n = -1;

    printf("Number of elements (0 to 5): ");
    scanf("%d", &n);
    if (n < 0 || n > 5)
        return 0;

    /* With n values, the last index is n - 1. */
    top = n - 1;

    if (isFull())
        printf("Stack is full.\n");
    else
        printf("Stack is not full.\n");
    return 0;
}
