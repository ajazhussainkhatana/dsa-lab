#include <stdio.h>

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

int main()
{
    int arr[100] = {0};
    int n = -1;
    int i, pos = 0;

    printf("Number of elements (0 to 100): ");
    scanf("%d", &n);
    if (n < 0 || n > 100)
        return 0;

    if (n > 0)
        printf("Enter %d values: ", n);

    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Position (1 = first): ");
    scanf("%d", &pos);

    /* Keep the new number of elements. */
    n = deleteFromPosition(arr, n, pos);

    printf("Array elements: ");
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
    return 0;
}
