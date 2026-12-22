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

void binarySearch(int arr[], int n, int key)
{
    int low = 0;
    int high = n - 1;
    int mid;

    /* Only the indexes from low to high are still possible. */
    while (low <= high) {
        mid = (low + high) / 2;

        if (arr[mid] == key) {
            printf("%d found at position %d\n", key, mid + 1);
            return;
        }

        if (key < arr[mid])
            high = mid - 1;
        else
            low = mid + 1;
    }

    printf("%d not found.\n", key);
}

int isSorted(int arr[], int n)
{
    int i;

    /* One smaller neighbour means the order is wrong. */
    for (i = 1; i < n; i++) {
        if (arr[i] < arr[i - 1])
            return 0;
    }
    return 1;
}

void transpose(int a[][10], int rows, int cols)
{
    int i, j;

    printf("Transpose:\n");
    /* Print one original column as each new row. */
    for (j = 0; j < cols; j++) {
        for (i = 0; i < rows; i++) {
            if (i > 0)
                printf(" ");
            printf("%d", a[i][j]);
        }
        printf("\n");
    }
}

int sum2D(int a[][10], int rows, int cols)
{
    int i, j, sum = 0;

    /* Visit every column of every row exactly once. */
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++)
            sum = sum + a[i][j];
    }

    return sum;
}

void matrixMultiply(int a[][10], int b[][10], int r1, int c1, int c2)
{
    int i, j, k, sum;

    printf("Product:\n");
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            /* Start a fresh sum for row i of A and column j of B. */
            sum = 0;
            for (k = 0; k < c1; k++)
                sum = sum + a[i][k] * b[k][j];

            if (j > 0)
                printf(" ");
            printf("%d", sum);
        }
        printf("\n");
    }
}

int readMatrix(int a[][10], int rows, int cols)
{
    int i, j;

    printf("Enter the values row by row:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            scanf("%d", &a[i][j]);

            /* Keep sums and products within the range of int. */
            if (a[i][j] < -10000 || a[i][j] > 10000) {
                printf("Enter a value from -10000 to 10000.\n");
                return 0;
            }
        }
    }
    return 1;
}

int main()
{
    int arr[100] = {0};
    int n = 0;
    char again;
    int choice, i, pos = 0, value = 0, key = 0;
    int a[10][10] = {{0}}, b[10][10] = {{0}};
    int r = 0, c = 0;
    int r1 = 0, c1 = 0, r2 = 0, c2 = 0;

    do {
        printf("\nArrays and matrices\n");
        printf("1. Enter array   2. Traversal   3. Linear search\n");
        printf("4. Insert at beginning   5. Insert at end\n");
        printf("6. Insert at position   7. Delete from beginning\n");
        printf("8. Delete from end   9. Delete from position\n");
        printf("10. Binary search   11. Transpose   12. Sum of a matrix\n");
        printf("13. Matrix multiplication   0. Exit\n");

        printf("Choice: ");
        choice = 0;
        scanf("%d", &choice);
        if (choice == 0)
            break;

        switch (choice) {
            case 1:
                printf("Number of elements (0 to 100): ");
                scanf("%d", &n);
                if (n < 0 || n > 100)
                    return 0;

                if (n > 0)
                    printf("Enter %d elements: ", n);

                for (i = 0; i < n; i++)
                    scanf("%d", &arr[i]);
                break;

            case 2:
                traverse(arr, n);
                break;

            case 3:
                printf("Value to find: ");
                scanf("%d", &key);
                linearSearch(arr, n, key);
                break;

            case 4:
                printf("Value: ");
                scanf("%d", &value);
                n = insertAtBeginning(arr, n, value);
                traverse(arr, n);
                break;

            case 5:
                printf("Value: ");
                scanf("%d", &value);
                n = insertAtEnd(arr, n, value);
                traverse(arr, n);
                break;

            case 6:
                printf("Position (1 = first) and value: ");
                scanf("%d %d", &pos, &value);
                n = insertAtPosition(arr, n, pos, value);
                traverse(arr, n);
                break;

            case 7:
                n = deleteFromBeginning(arr, n);
                traverse(arr, n);
                break;

            case 8:
                n = deleteFromEnd(arr, n);
                traverse(arr, n);
                break;

            case 9:
                printf("Position (1 = first): ");
                scanf("%d", &pos);
                n = deleteFromPosition(arr, n, pos);
                traverse(arr, n);
                break;

            case 10:
                if (!isSorted(arr, n)) {
                    printf("Binary search needs ascending order.\n");
                } else {
                    printf("Value to find: ");
                    scanf("%d", &key);
                    binarySearch(arr, n, key);
                }
                break;

            case 11:
                printf("Rows and columns (1 to 10): ");
                scanf("%d %d", &r, &c);

                if (r < 1 || r > 10 || c < 1 || c > 10) {
                    printf("Use dimensions from 1 to 10.\n");
                    break;
                }

                if (!readMatrix(a, r, c))
                    break;

                transpose(a, r, c);
                break;

            case 12:
                printf("Rows and columns (1 to 10): ");
                scanf("%d %d", &r, &c);

                if (r < 1 || r > 10 || c < 1 || c > 10) {
                    printf("Use dimensions from 1 to 10.\n");
                    break;
                }

                if (!readMatrix(a, r, c))
                    break;

                printf("Sum of all elements = %d\n", sum2D(a, r, c));
                break;

            case 13:
                printf("Rows and columns of A (1 to 10): ");
                scanf("%d %d", &r1, &c1);

                if (r1 < 1 || r1 > 10 || c1 < 1 || c1 > 10) {
                    printf("Use dimensions from 1 to 10.\n");
                    break;
                }

                printf("Rows and columns of B (1 to 10): ");
                scanf("%d %d", &r2, &c2);

                if (r2 < 1 || r2 > 10 || c2 < 1 || c2 > 10) {
                    printf("Use dimensions from 1 to 10.\n");
                    break;
                }

                /* Each row of A must match a column of B in length. */
                if (c1 != r2) {
                    printf("Cannot multiply. Columns of A must equal rows of B.\n");
                    break;
                }

                if (!readMatrix(a, r1, c1))
                    break;
                if (!readMatrix(b, r2, c2))
                    break;

                matrixMultiply(a, b, r1, c1, c2);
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
