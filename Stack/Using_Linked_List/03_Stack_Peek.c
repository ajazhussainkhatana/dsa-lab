#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *top = NULL;

int push(int value)
{
    struct Node *node = (struct Node *)malloc(sizeof(struct Node));

    if (node == NULL) {
        printf("Stack Overflow! Memory not available.\n");
        return 0;
    }

    node->data = value;
    /* Link to the old top before changing top. */
    node->next = top;
    top = node;
    return 1;
}

void peek()
{
    /* Read the top value without removing it. */
    if (top == NULL) {
        printf("Stack is empty.\n");
        return;
    }

    printf("Top element: %d\n", top->data);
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
        if (push(value) == 0)
            break;
    }

    if (i == n) {
        peek();
    }

    /* Free each remaining node before leaving. */
    while (top != NULL) {
        temp = top;
        top = top->next;
        free(temp);
    }
    return 0;
}
