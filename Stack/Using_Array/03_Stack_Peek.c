#include <stdio.h>

#define MAX 5

int stack[MAX];
int top = -1;

void peek()
{
    /* Read the top value without removing it. */
    if (top == -1) {
        printf("Stack is empty.\n");
        return;
    }

    printf("Top element: %d\n", stack[top]);
}

int main()
{
    int i, n = -1;

    printf("Number of elements (0 to 5): ");
    scanf("%d", &n);
    if (n < 0 || n > 5)
        return 0;

    if (n > 0)
        printf("Enter %d values: ", n);

    for (i = 0; i < n; i++)
        scanf("%d", &stack[i]);

    /* With n values, the last index is n - 1. */
    top = n - 1;

    peek();
    return 0;
}
