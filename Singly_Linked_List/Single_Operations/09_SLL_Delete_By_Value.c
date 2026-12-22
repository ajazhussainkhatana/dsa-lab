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

struct Node *deleteByValue(struct Node *head, int value)
{
    struct Node *temp = head;
    struct Node *prev = NULL;

    /* Keep prev one step behind the node being checked. */
    while (temp != NULL) {
        if (temp->data == value)
            break;

        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("%d not found in the list.\n", value);
        return head;
    }

    /* A match at the first node changes head. */
    if (prev == NULL)
        head = temp->next;
    else
        prev->next = temp->next;

    printf("Deleted: %d\n", temp->data);
    free(temp);
    return head;
}

void traverse(struct Node *head)
{
    /* Move temp so head still points to the first node. */
    struct Node *temp = head;

    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }

    printf("List: ");
    /* The last node points to NULL, so this loop stops. */
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main()
{
    struct Node *head = NULL, *tail = NULL, *node;
    int n = 0, i, value = 0, result;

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

    if (i == n) {
        printf("Value to delete: ");
        scanf("%d", &value);
        /* Keep the new head returned by the operation. */
        head = deleteByValue(head, value);

        traverse(head);
    }

    /* Move head forward before freeing the old node. */
    while (head != NULL) {
        node = head;
        head = head->next;
        free(node);
    }
    return 0;
}
