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

struct Node *insertAtBeginning(struct Node *head, int value)
{
    struct Node *node;

    node = createNode(value);
    if (node == NULL)
        return head;

    /* Link the new node to the old head before returning it. */
    node->next = head;
    return node;
}

struct Node *insertAtEnd(struct Node *head, int value)
{
    struct Node *node, *temp = head;

    node = createNode(value);
    if (node == NULL)
        return head;

    if (head == NULL)
        return node;

    /* Walk to the node whose next link is NULL. */
    while (temp->next != NULL)
        temp = temp->next;

    temp->next = node;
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

    /* Stop at the node just before the new position. */
    for (i = 1; i < pos - 1; i++) {
        if (temp == NULL)
            break;
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Invalid position!\n");
        return head;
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

    if (head == NULL) {
        printf("Underflow! List is empty.\n");
        return NULL;
    }

    /* Move head before freeing the old first node. */
    head = head->next;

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

    if (head->next == NULL)
        return deleteFromBeginning(head);

    /* Stop one node before the last node. */
    while (temp->next->next != NULL)
        temp = temp->next;

    last = temp->next;
    temp->next = NULL;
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
        if (temp == NULL)
            break;
        temp = temp->next;
    }

    if (temp == NULL || temp->next == NULL) {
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

struct Node *reverseList(struct Node *head)
{
    struct Node *prev = NULL;
    struct Node *current = head;
    struct Node *next;

    while (current != NULL) {
        /* Save the rest of the list before reversing this link. */
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }

    /* The old last node is now the first. */
    return prev;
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

struct Node *freeList(struct Node *head)
{
    struct Node *temp;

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

    /* Count positions from 1 and stop at the first match. */
    while (temp != NULL) {
        if (temp->data == key)
            return pos;

        temp = temp->next;
        pos++;
    }
    return -1;
}

int main()
{
    struct Node *head = NULL;
    int choice, value = 0, pos = 0, key = 0;
    char again;

    do {
        printf("\nSingly linked list\n");
        printf("1. Traversal   2. Insert at beginning\n");
        printf("3. Insert at end   4. Insert at position\n");
        printf("5. Delete from beginning   6. Delete from end\n");
        printf("7. Delete from position   8. Reverse the list\n");
        printf("9. Delete by value   10. Free all nodes\n");
        printf("11. Search by value   0. Exit\n");

        printf("Choice: ");
        choice = 0;
        scanf("%d", &choice);

        if (choice == 0)
            break;

        switch (choice) {
            case 1:
                traverse(head);
                break;

            case 2:
                printf("Value: ");
                scanf("%d", &value);
                head = insertAtBeginning(head, value);
                traverse(head);
                break;

            case 3:
                printf("Value: ");
                scanf("%d", &value);
                head = insertAtEnd(head, value);
                traverse(head);
                break;

            case 4:
                printf("Position (1 = first) and value: ");
                scanf("%d %d", &pos, &value);
                head = insertAtPosition(head, pos, value);
                traverse(head);
                break;

            case 5:
                head = deleteFromBeginning(head);
                traverse(head);
                break;

            case 6:
                head = deleteFromEnd(head);
                traverse(head);
                break;

            case 7:
                printf("Position (1 = first): ");
                scanf("%d", &pos);
                head = deleteFromPosition(head, pos);
                traverse(head);
                break;

            case 8:
                head = reverseList(head);
                traverse(head);
                break;

            case 9:
                printf("Value to delete: ");
                scanf("%d", &value);
                head = deleteByValue(head, value);
                traverse(head);
                break;

            case 10:
                head = freeList(head);
                printf("All nodes freed.\n");
                break;

            case 11:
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
