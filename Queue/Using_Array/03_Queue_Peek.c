#include <stdio.h>

#define MAX 5

int queue[MAX];
int front = -1, rear = -1;

void peek()
{
    /* Read the front value without removing it. */
    if (front == -1) {
        printf("Queue is empty.\n");
        return;
    }

    printf("Front element: %d\n", queue[front]);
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

    peek();
    return 0;
}
