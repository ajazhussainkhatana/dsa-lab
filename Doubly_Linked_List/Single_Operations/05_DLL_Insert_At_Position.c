#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *prev;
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
    node->prev = NULL;
    node->next = NULL;
    return node;
}

struct Node *insertAtPosition(struct Node *head, int n, int pos, int value)
{
    struct Node *node, *temp = head;
    int i;

    if (pos < 1 || pos > n + 1) {
        printf("Invalid position!\n");
        return head;
    }

    node = createNode(value);
    if (node == NULL)
        return head;

    if (pos == 1) {
        node->next = head;
        if (head != NULL)
            head->prev = node;
        return node;
    }

    /* Stop at the node just before the new position. */
    for (i = 1; i < pos - 1; i++)
        temp = temp->next;

    /* Save the next link before changing temp->next. */
    node->next = temp->next;
    node->prev = temp;
    if (temp->next != NULL)
        temp->next->prev = node;
    temp->next = node;
    return head;
}

void traverseForward(struct Node *head)
{
    struct Node *temp = head;

    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }

    printf("Forward : NULL <-> ");
    /* Follow next from the first node to the last. */
    while (temp != NULL) {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main()
{
    struct Node *head = NULL, *tail = NULL, *node;
    int n = 0, i, value = 0, result;
    int pos = 0;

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

        node->prev = tail;
        if (head == NULL)
            head = node;
        else
            tail->next = node;

        tail = node;
    }

    if (i == n) {
        printf("Position (1 = first) and value: ");
        scanf("%d %d", &pos, &value);
        /* Keep the new head returned by the operation. */
        head = insertAtPosition(head, n, pos, value);

        traverseForward(head);
    }

    /* Move head forward before freeing the old node. */
    while (head != NULL) {
        node = head;
        head = head->next;
        free(node);
    }
    return 0;
}
