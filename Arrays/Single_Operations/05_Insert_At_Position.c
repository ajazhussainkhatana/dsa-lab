#include <stdio.h>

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

int main()
{
    int arr[100] = {0};
    int n = -1;
    int i, pos = 0, value = 0;

    printf("Number of elements (0 to 100): ");
    scanf("%d", &n);
    if (n < 0 || n > 100)
        return 0;

    if (n > 0)
        printf("Enter %d values: ", n);

    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Position (1 = first) and value: ");
    scanf("%d %d", &pos, &value);

    /* Keep the new number of elements. */
    n = insertAtPosition(arr, n, pos, value);

    printf("Array elements: ");
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
    return 0;
}
