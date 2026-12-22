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

struct Node *insertAtBeginning(struct Node *head, int value)
{
    struct Node *node, *last;

    node = createNode(value);
    if (node == NULL)
        return head;

    if (head == NULL) {
        /* A single circular node links to itself. */
        node->next = node;
        return node;
    }

    last = getLast(head);
    /* Link the new node to the old head before returning it. */
    node->next = head;
    last->next = node;
    return node;
}

struct Node *insertAtEnd(struct Node *head, int value)
{
    struct Node *node, *last;

    node = createNode(value);
    if (node == NULL)
        return head;

    if (head == NULL) {
        node->next = node;
        return node;
    }

    /* Insert the new node between the last node and head. */
    last = getLast(head);
    node->next = head;
    last->next = node;
    return head;
}

struct Node *insertAtPosition(struct Node *head, int pos, int value)
{
    struct Node *temp = head, *node;
    int i;

    if (pos < 1) {
        printf("Invalid position!\n");
        return head;
    }

    if (pos == 1)
        return insertAtBeginning(head, value);

    if (head == NULL) {
        printf("Invalid position!\n");
        return head;
    }

    /* Stop at the node just before the new position. */
    for (i = 1; i < pos - 1; i++) {
        if (temp->next == head) {
            printf("Invalid position!\n");
            return head;
        }
        temp = temp->next;
    }

    node = createNode(value);
    if (node == NULL)
        return head;

    /* Save the next link before changing temp->next. */
    node->next = temp->next;
    temp->next = node;
    return head;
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

struct Node *deleteFromEnd(struct Node *head)
{
    struct Node *temp = head, *last;

    if (head == NULL) {
        printf("Underflow! List is empty.\n");
        return NULL;
    }

    if (head->next == head)
        return deleteFromBeginning(head);

    /* Stop one node before the last node. */
    while (temp->next->next != head)
        temp = temp->next;

    last = temp->next;
    temp->next = head;
    printf("Deleted: %d\n", last->data);
    free(last);
    return head;
}

struct Node *deleteFromPosition(struct Node *head, int pos)
{
    struct Node *temp = head, *target;
    int i;

    if (head == NULL) {
        printf("Underflow! List is empty.\n");
        return NULL;
    }

    if (pos < 1) {
        printf("Invalid position!\n");
        return head;
    }

    if (pos == 1)
        return deleteFromBeginning(head);

    for (i = 1; i < pos - 1; i++) {
        if (temp->next == head) {
            printf("Invalid position!\n");
            return head;
        }
        temp = temp->next;
    }

    if (temp->next == head) {
        printf("Invalid position!\n");
        return head;
    }

    /* Bypass the target before freeing it. */
    target = temp->next;
    temp->next = target->next;

    printf("Deleted: %d\n", target->data);
    free(target);
    return head;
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
    struct Node *head = NULL;
    int choice, value = 0, pos = 0, key = 0;
    char again;

    do {
        printf("\nCircular linked list\n");
        printf("1. Traverse forward   2. Traverse backward\n");
        printf("3. Insert at beginning   4. Insert at end\n");
        printf("5. Insert at position   6. Delete from beginning\n");
        printf("7. Delete from end   8. Delete from position\n");
        printf("9. Free all nodes   10. Search by value   0. Exit\n");

        printf("Choice: ");
        choice = 0;
        scanf("%d", &choice);

        if (choice == 0)
            break;

        switch (choice) {
            case 1:
                traverseForward(head);
                break;

            case 2:
                traverseBackward(head);
                break;

            case 3:
                printf("Value: ");
                scanf("%d", &value);
                head = insertAtBeginning(head, value);
                traverseForward(head);
                break;

            case 4:
                printf("Value: ");
                scanf("%d", &value);
                head = insertAtEnd(head, value);
                traverseForward(head);
                break;

            case 5:
                printf("Position (1 = first) and value: ");
                scanf("%d %d", &pos, &value);
                head = insertAtPosition(head, pos, value);
                traverseForward(head);
                break;

            case 6:
                head = deleteFromBeginning(head);
                traverseForward(head);
                break;

            case 7:
                head = deleteFromEnd(head);
                traverseForward(head);
                break;

            case 8:
                printf("Position (1 = first): ");
                scanf("%d", &pos);
                head = deleteFromPosition(head, pos);
                traverseForward(head);
                break;

            case 9:
                head = freeList(head);
                printf("All nodes freed.\n");
                break;

            case 10:
                printf("Value to find: ");
                scanf("%d", &key);
                pos = search(head, key);

                if (pos == -1)
                    printf("Value not found.\n");
                else
                    printf("Found at position %d\n", pos);
                break;

            default:
                printf("Invalid choice.\n");
        }

        printf("Another operation? (y/n): ");
        again = 'n';
        scanf(" %c", &again);
    } while (again == 'y' || again == 'Y');

    freeList(head);
    return 0;
}
