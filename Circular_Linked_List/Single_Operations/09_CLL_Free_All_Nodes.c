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

struct Node *freeList(struct Node *head)
{
    struct Node *temp;

    /* Break the circle so the final next link is NULL. */
    if (head != NULL)
        getLast(head)->next = NULL;

    /* Keep the next address before releasing each node. */
    while (head != NULL) {
        temp = head;
        head = head->next;
        free(temp);
    }
    return NULL;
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

    head = freeList(head);
    if (head == NULL)
        printf("All nodes freed. List is empty.\n");
    return 0;
}
