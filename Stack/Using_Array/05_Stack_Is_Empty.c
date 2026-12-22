#include <stdio.h>

int top = -1;

int isEmpty()
{
    /* A top of -1 means no elements. */
    return top == -1;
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

    if (isEmpty())
        printf("Stack is empty.\n");
    else
        printf("Stack is not empty.\n");
    return 0;
}
