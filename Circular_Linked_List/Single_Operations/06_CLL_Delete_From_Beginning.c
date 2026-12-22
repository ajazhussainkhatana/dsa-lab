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

struct Node *deleteFromBeginning(struct Node *head)
{
    struct Node *temp = head;
    struct Node *last;

    if (head == NULL) {
        printf("Underflow! List is empty.\n");
        return NULL;
    }

    /* A single node is the whole circle. */
    if (head->next == head) {
        head = NULL;
    } else {
        last = getLast(head);
        /* Move head before freeing the old first node. */
        head = head->next;
        last->next = head;
    }

    printf("Deleted: %d\n", temp->data);
    free(temp);
    return head;
}

void traverseForward(struct Node *head)
{
    struct Node *temp = head;

    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }

    printf("Forward : ");
    /* Stop as soon as temp reaches head again. */
    do {
        printf("%d -> ", temp->data);
        temp = temp->next;
    } while (temp != head);
    printf("(back to %d)\n", head->data);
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

    if (i == n) {
        /* Keep the new head returned by the operation. */
        head = deleteFromBeginning(head);

        traverseForward(head);
    }

    /* Open the circle so cleanup can stop at NULL. */
    if (head != NULL)
        getLast(head)->next = NULL;

    /* Move head forward before freeing the old node. */
    while (head != NULL) {
        node = head;
        head = head->next;
        free(node);
    }
    return 0;
}
