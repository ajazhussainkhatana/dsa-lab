#include <stdio.h>

void traverse(int arr[], int n)
{
    int i;

    if (n == 0) {
        printf("Array is empty.\n");
        return;
    }

    printf("Array elements: ");
    /* The n values occupy indexes 0 through n - 1. */
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);

    printf("\n");
}

void linearSearch(int arr[], int n, int key)
{
    int i;

    /* Stop at the first match. Index 0 is position 1. */
    for (i = 0; i < n; i++) {
        if (arr[i] == key) {
            printf("%d found at position %d\n", key, i + 1);
            return;
        }
    }

    printf("%d not found.\n", key);
}

int insertAtPosition(int arr[], int n, int pos, int value)
{
    int i;

    if (n == 100) {
        printf("Overflow! Array is full.\n");
        return n;
    }

    if (pos < 1 || pos > n + 1) {
        printf("Invalid position!\n");
        return n;
    }

    /* Shift right from the end to open index pos - 1. */
    for (i = n; i >= pos; i--)
        arr[i] = arr[i - 1];

    arr[pos - 1] = value;
    return n + 1;
}

int insertAtBeginning(int arr[], int n, int value)
{
    /* Insert before the current first value. */
    return insertAtPosition(arr, n, 1, value);
}

int insertAtEnd(int arr[], int n, int value)
{
    /* The new last position is n + 1. */
    return insertAtPosition(arr, n, n + 1, value);
}

int deleteFromPosition(int arr[], int n, int pos)
{
    int i;

    if (n == 0) {
        printf("Underflow! Array is empty.\n");
        return n;
    }

    if (pos < 1 || pos > n) {
        printf("Invalid position!\n");
        return n;
    }

    printf("Deleted element: %d\n", arr[pos - 1]);

    /* Close the gap by shifting later values one place left. */
    for (i = pos - 1; i < n - 1; i++)
        arr[i] = arr[i + 1];

    return n - 1;
}

int deleteFromBeginning(int arr[], int n)
{
    /* Remove position 1. */
    return deleteFromPosition(arr, n, 1);
}

int deleteFromEnd(int arr[], int n)
{
    /* Position n is the last occupied position. */
    return deleteFromPosition(arr, n, n);
}

int main()
{
    int arr[100] = {0};
    int n = -1;
    char again;
    int choice, i, pos = 0, value = 0, key = 0;

    printf("Number of elements (0 to 100): ");
    scanf("%d", &n);
    if (n < 0 || n > 100)
        return 0;

    if (n > 0)
        printf("Enter %d elements: ", n);

    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    do {
        printf("\nArray operations\n");
        printf("1. Traversal   2. Linear search\n");
        printf("3. Insert at beginning   4. Insert at end\n");
        printf("5. Insert at position   6. Delete from beginning\n");
        printf("7. Delete from end   8. Delete from position   0. Exit\n");

        printf("Choice: ");
        choice = 0;
        scanf("%d", &choice);
        if (choice == 0)
            break;

        switch (choice) {
            case 1:
                traverse(arr, n);
                break;

            case 2:
                printf("Value to find: ");
                scanf("%d", &key);
                linearSearch(arr, n, key);
                break;

            case 3:
                printf("Value: ");
                scanf("%d", &value);
                n = insertAtBeginning(arr, n, value);
                traverse(arr, n);
                break;

            case 4:
                printf("Value: ");
                scanf("%d", &value);
                n = insertAtEnd(arr, n, value);
                traverse(arr, n);
                break;

            case 5:
                printf("Position (1 = first) and value: ");
                scanf("%d %d", &pos, &value);
                n = insertAtPosition(arr, n, pos, value);
                traverse(arr, n);
                break;

            case 6:
                n = deleteFromBeginning(arr, n);
                traverse(arr, n);
                break;

            case 7:
                n = deleteFromEnd(arr, n);
                traverse(arr, n);
                break;

            case 8:
                printf("Position (1 = first): ");
                scanf("%d", &pos);
                n = deleteFromPosition(arr, n, pos);
                traverse(arr, n);
                break;

            default:
                printf("Invalid choice.\n");
        }

        printf("Another operation? (y/n): ");
        again = 'n';
        scanf(" %c", &again);
    } while (again == 'y' || again == 'Y');

    return 0;
}
