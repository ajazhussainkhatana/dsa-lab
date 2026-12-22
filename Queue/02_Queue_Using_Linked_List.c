#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *front = NULL;
struct Node *rear = NULL;

int isEmpty()
{
    /* An empty queue has no front node. */
    return front == NULL;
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

void enqueue(int value)
{
    struct Node *node = (struct Node *)malloc(sizeof(struct Node));

    if (node == NULL) {
        printf("Queue Overflow! Memory not available.\n");
        return;
    }

    node->data = value;
    node->next = NULL;

    /* The first element is both the front and the rear. */
    if (rear == NULL)
        front = node;
    else
        rear->next = node;
    rear = node;
    printf("Enqueued %d\n", value);
}

void dequeue()
{
    struct Node *temp;

    if (isEmpty()) {
        printf("Queue Underflow!\n");
        return;
    }

    printf("Dequeued %d\n", front->data);

    temp = front;
    front = front->next;
    free(temp);

    /* The last removal leaves no rear node. */
    if (front == NULL)
        rear = NULL;
}

void peek()
{
    /* Read the front value without removing it. */
    if (isEmpty()) {
        printf("Queue is empty.\n");
        return;
    }

    printf("Front element: %d\n", front->data);
}

void display()
{
    struct Node *temp = front;

    if (isEmpty()) {
        printf("Queue is empty.\n");
        return;
    }

    printf("Queue (front -> rear): ");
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
    while (front != NULL) {
        temp = front;
        front = front->next;
        free(temp);
    }

    rear = NULL;
}

int main()
{
    char again;
    int choice, value = 0;

    do {
        printf("\nQueue using linked list\n");
        printf("1. Enqueue   2. Dequeue   3. Peek   4. Display\n");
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
                enqueue(value);
                break;

            case 2:
                dequeue();
                break;

            case 3:
                peek();
                break;

            case 4:
                display();
                break;

            case 5:
                if (isEmpty())
                    printf("Queue is empty.\n");
                else
                    printf("Queue is not empty.\n");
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
