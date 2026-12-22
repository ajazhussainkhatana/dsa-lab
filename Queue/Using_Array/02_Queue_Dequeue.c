#include <stdio.h>

#define MAX 5

int queue[MAX];
int front = -1, rear = -1;

void dequeue()
{
    if (front == -1) {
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

void display()
{
    int i;

    if (front == -1) {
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
    int i, n = -1;

    printf("Number of elements (0 to 5): ");
    scanf("%d", &n);
    if (n < 0 || n > 5)
        return 0;

    if (n > 0)
        printf("Enter %d values: ", n);

    for (i = 0; i < n; i++)
        scanf("%d", &queue[i]);

    /* An empty queue starts with rear equal to -1. */
    rear = n - 1;
    if (n > 0)
        front = 0;

    dequeue();
    display();
    return 0;
}
