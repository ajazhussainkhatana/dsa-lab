#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *top = NULL;

int isEmpty()
{
    /* An empty stack has no top node. */
    return top == NULL;
}

int isFull()
{
    /* Try allocating one node, then release the test node. */
    struct Node *test = (struct Node *)malloc(sizeof(struct Node));

    if (test == NULL)
        return 1;

    free(test);
    return 0;
}

void push(int value)
{
    struct Node *node = (struct Node *)malloc(sizeof(struct Node));

    if (node == NULL) {
        printf("Stack Overflow! Memory not available.\n");
        return;
    }

    node->data = value;
    /* Link to the old top before changing top. */
    node->next = top;
    top = node;
    printf("Pushed %d\n", value);
}

void pop()
{
    struct Node *temp;

    if (isEmpty()) {
        printf("Stack Underflow!\n");
        return;
    }

    printf("Popped %d\n", top->data);

    /* Keep the old top so it can be freed. */
    temp = top;
    top = top->next;
    free(temp);
}

void peek()
{
    /* Read the top value without removing it. */
    if (isEmpty()) {
        printf("Stack is empty.\n");
        return;
    }

    printf("Top element: %d\n", top->data);
}

void display()
{
    struct Node *temp = top;

    if (isEmpty()) {
        printf("Stack is empty.\n");
        return;
    }

    printf("Stack (top -> bottom): ");
    /* Visit elements in the order they would be removed. */
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

void clear()
{
    struct Node *temp;

    /* Save the link to the next node before freeing this one. */
    while (top != NULL) {
        temp = top;
        top = top->next;
        free(temp);
    }
}

int main()
{
    char again;
    int choice, value = 0;

    do {
        printf("\nStack using linked list\n");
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
                    printf("No memory available for a new node.\n");
                else
                    printf("Memory available for a new node.\n");
                break;

            default:
                printf("Invalid choice.\n");
        }

        printf("Another operation? (y/n): ");
        again = 'n';
        scanf(" %c", &again);
    } while (again == 'y' || again == 'Y');

    clear();
    return 0;
}
