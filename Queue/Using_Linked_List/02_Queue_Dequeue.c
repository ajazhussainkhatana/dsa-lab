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

void dequeue()
{
    struct Node *temp;

    if (front == NULL) {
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

void display()
{
    struct Node *temp = front;

    if (front == NULL) {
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
        dequeue();
        display();
    }

    /* Free each remaining node before leaving. */
    while (front != NULL) {
        temp = front;
        front = front->next;
        free(temp);
    }
    return 0;
}
