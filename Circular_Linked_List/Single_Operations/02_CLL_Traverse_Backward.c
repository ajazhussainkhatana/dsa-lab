#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *createNode(int value)
{
    struct Node *node = (struct Node *)malloc(sizeof(struct Node));

    if (node == NULL) {
        printf("Memory allocation failed.\n");
        return NULL;
    }

    /* Store the value and start with no links. */
    node->data = value;
    node->next = NULL;
    return node;
}

struct Node *getLast(struct Node *head)
{
    struct Node *temp = head;

    /* The last node points back to head. */
    while (temp->next != head)
        temp = temp->next;

    return temp;
}

void printReverse(struct Node *node, struct Node *head)
{
    /* Go to the last node before printing on the way back. */
    if (node->next != head)
        printReverse(node->next, head);

    printf("%d -> ", node->data);
}

void traverseBackward(struct Node *head)
{
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }

    printf("Backward: ");
    /* The recursive calls print the last node first. */
    printReverse(head, head);
    printf("(back to %d)\n", getLast(head)->data);
}

int main()
{
    struct Node *head = NULL, *tail = NULL, *node;
    int n = 0, i, value, result;

    printf("Number of nodes (0 to 100): ");
    scanf("%d", &n);
    if (n < 0 || n > 100)
        return 0;

    if (n > 0)
        printf("Enter %d values: ", n);

    /* Read a number first, then give it to createNode. */
    for (i = 0; i < n; i++) {
        result = scanf("%d", &value);
        if (result != 1)
            break;

        node = createNode(value);
        if (node == NULL)
            break;

        if (head == NULL)
            head = node;
        else
            tail->next = node;

        tail = node;
    }

    /* Close the circle by linking the last node to the first. */
    if (tail != NULL)
        tail->next = head;

    if (i == n)
        traverseBackward(head);

    /* Open the circle before freeing the nodes. */
    if (tail != NULL)
        tail->next = NULL;

    /* Move head forward before freeing the old node. */
    while (head != NULL) {
        node = head;
        head = head->next;
        free(node);
    }
    return 0;
}
