#include <stdio.h>

#define MAX 5

int stack[MAX];
int top = -1;

void pop()
{
    if (top == -1) {
        printf("Stack Underflow!\n");
        return;
    }

    printf("Popped %d\n", stack[top]);

    /* The value below the old top becomes the new top. */
    top--;
}

void display()
{
    int i;

    if (top == -1) {
        printf("Stack is empty.\n");
        return;
    }

    printf("Stack (top -> bottom): ");
    /* Visit elements in the order they would be removed. */
    for (i = top; i >= 0; i--)
        printf("%d ", stack[i]);
    printf("\n");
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

    pop();
    display();
    return 0;
}
