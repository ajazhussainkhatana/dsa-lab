#include <stdio.h>

#define MAX 5

int queue[MAX];
int front = -1, rear = -1;

void enqueue(int value)
{
    if (rear == MAX - 1) {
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
    int i, n = -1, value = 0;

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

    printf("Value: ");
    scanf("%d", &value);
    enqueue(value);
    display();
    return 0;
}
