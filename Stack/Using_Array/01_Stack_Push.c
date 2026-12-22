#include <stdio.h>

#define MAX 5

int stack[MAX];
int top = -1;

void push(int value)
{
    if (top == MAX - 1) {
        printf("Stack Overflow! Cannot push %d.\n", value);
        return;
    }

    /* Move top to the first free slot. */
    top++;
    stack[top] = value;
    printf("Pushed %d\n", value);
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
    int i, n = -1, value = 0;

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

    printf("Value: ");
    scanf("%d", &value);
    push(value);
    display();
    return 0;
}
