#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

int isFull()
{
    /* Try allocating one node, then release the test node. */
    struct Node *node = (struct Node *)malloc(sizeof(struct Node));

    if (node == NULL)
        return 1;

    free(node);
    return 0;
}

int main()
{
    if (isFull())
        printf("No memory available for a new node.\n");
    else
        printf("Memory available for a new node.\n");
    return 0;
}
