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

    traverse(arr, n);
    return 0;
}
