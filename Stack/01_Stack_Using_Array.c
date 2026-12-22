#include <stdio.h>

#define MAX 5

int stack[MAX];
int top = -1;

int isEmpty()
{
    /* A top of -1 means no elements. */
    return top == -1;
}

int isFull()
{
    /* The last valid index is MAX - 1. */
    return top == MAX - 1;
}

void push(int value)
{
    if (isFull()) {
        printf("Stack Overflow! Cannot push %d.\n", value);
        return;
    }

    /* Move top to the first free slot. */
    top++;
    stack[top] = value;
    printf("Pushed %d\n", value);
}

void pop()
{
    if (isEmpty()) {
        printf("Stack Underflow!\n");
        return;
    }

    printf("Popped %d\n", stack[top]);

    /* The value below the old top becomes the new top. */
    top--;
}

void peek()
{
    /* Read the top value without removing it. */
    if (isEmpty()) {
        printf("Stack is empty.\n");
        return;
    }

    printf("Top element: %d\n", stack[top]);
}

void display()
{
    int i;

    if (isEmpty()) {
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
    char again;
    int choice, value = 0;

    do {
        printf("\nStack using array\n");
        printf("1. Push   2. Pop   3. Peek   4. Display\n");
        printf("5. Check if empty   6. Check if full   0. Exit\n");

        printf("Choice: ");
        choice = 0;
        scanf("%d", &choice);
        if (choice == 0)
            break;

        switch (choice) {
            case 1:
                printf("Value: ");
                scanf("%d", &value);
                push(value);
                break;

            case 2:
                pop();
                break;

            case 3:
                peek();
                break;

            case 4:
                display();
                break;

            case 5:
                if (isEmpty())
                    printf("Stack is empty.\n");
                else
                    printf("Stack is not empty.\n");
                break;

            case 6:
                if (isFull())
                    printf("Stack is full.\n");
                else
                    printf("Stack is not full.\n");
                break;

            default:
                printf("Invalid choice.\n");
        }

        printf("Another operation? (y/n): ");
        again = 'n';
        scanf(" %c", &again);
    } while (again == 'y' || again == 'Y');

    return 0;
}
