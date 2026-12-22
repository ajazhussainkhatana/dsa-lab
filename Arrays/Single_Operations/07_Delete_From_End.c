#include <stdio.h>

int deleteFromEnd(int arr[], int n)
{
    if (n == 0) {
        printf("Underflow! Array is empty.\n");
        return n;
    }

    printf("Deleted element: %d\n", arr[n - 1]);

    /* Only the size changes when the last value is removed. */
    return n - 1;
}

int main()
{
    int arr[100] = {0};
    int n = -1, i;

    printf("Number of elements (0 to 100): ");
    scanf("%d", &n);
    if (n < 0 || n > 100)
        return 0;

    if (n > 0)
        printf("Enter %d values: ", n);

    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    /* Keep the new number of elements. */
    n = deleteFromEnd(arr, n);

    printf("Array elements: ");
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
    return 0;
}
