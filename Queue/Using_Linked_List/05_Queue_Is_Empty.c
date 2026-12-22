#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *front = NULL;
struct Node *rear = NULL;

int enqueue(int value)
{
    struct Node *node = (struct Node *)malloc(sizeof(struct Node));

    if (node == NULL) {
        printf("Queue Overflow! Memory not available.\n");
        return 0;
    }

    node->data = value;
    node->next = NULL;

    /* The first element is both the front and the rear. */
    if (rear == NULL)
        front = node;
    else
        rear->next = node;
    rear = node;
    return 1;
}

int isEmpty()
{
    /* An empty queue has no front node. */
    return front == NULL;
}

int main()
{
    int n = 0, i, value = 0, result;
    struct Node *temp;

    printf("Number of elements (0 to 100): ");
    scanf("%d", &n);
    if (n < 0 || n > 100)
        return 0;

    if (n > 0)
        printf("Enter %d values: ", n);

    for (i = 0; i < n; i++) {
        result = scanf("%d", &value);
        if (result != 1)
            break;
        if (enqueue(value) == 0)
            break;
    }

    if (i == n) {
        if (isEmpty())
            printf("Queue is empty.\n");
        else
            printf("Queue is not empty.\n");
    }

    /* Free each remaining node before leaving. */
    while (front != NULL) {
        temp = front;
        front = front->next;
        free(temp);
    }
    return 0;
}
