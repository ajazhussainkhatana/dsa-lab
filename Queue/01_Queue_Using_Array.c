#include <stdio.h>

#define MAX 5

int queue[MAX];
int front = -1;
int rear = -1;

int isEmpty()
{
    /* A front of -1 means no elements. */
    return front == -1;
}

int isFull()
{
    /* A linear queue cannot wrap back to index 0. */
    return rear == MAX - 1;
}

void enqueue(int value)
{
    if (isFull()) {
        printf("Queue Overflow! Cannot insert %d.\n", value);
        return;
    }

    /* The first element is both the front and the rear. */
    if (front == -1)
        front = 0;

    rear++;
    queue[rear] = value;
    printf("Enqueued %d\n", value);
}

void dequeue()
{
    if (isEmpty()) {
        printf("Queue Underflow!\n");
        return;
    }

    printf("Dequeued %d\n", queue[front]);

    /* Reset the queue when its last element is removed. */
    if (front == rear) {
        front = -1;
        rear = -1;
    } else {
        front++;
    }
}

void peek()
{
    /* Read the front value without removing it. */
    if (isEmpty()) {
        printf("Queue is empty.\n");
        return;
    }

    printf("Front element: %d\n", queue[front]);
}

void display()
{
    int i;

    if (isEmpty()) {
        printf("Queue is empty.\n");
        return;
    }

    printf("Queue (front -> rear): ");
    /* Visit elements in the order they would be removed. */
    for (i = front; i <= rear; i++)
        printf("%d ", queue[i]);
    printf("\n");
}

int main()
{
    char again;
    int choice, value = 0;

    do {
        printf("\nQueue using array\n");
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
                    printf("Queue is full.\n");
                else
                    printf("Queue is not full.\n");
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
