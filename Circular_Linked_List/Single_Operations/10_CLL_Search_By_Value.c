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

int search(struct Node *head, int key)
{
    struct Node *temp = head;
    int pos = 1;

    if (head == NULL)
        return -1;

    /* Count positions from 1 and stop at the first match. */
    do {
        if (temp->data == key)
            return pos;

        temp = temp->next;
        pos++;
    } while (temp != head);
    return -1;
}

int main()
{
    struct Node *head = NULL, *tail = NULL, *node;
    int n = 0, i, value, result;
    int key = 0, pos;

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

    if (i == n) {
        printf("Value to find: ");
        scanf("%d", &key);
        pos = search(head, key);

        if (pos == -1)
            printf("Value not found.\n");
        else
            printf("Found at position %d\n", pos);
    }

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
