#include <stdio.h>

void insertionSort(int arr[], int n)
{
    int i, j, key;

    for (i = 1; i < n; i++) {
        /* Keep this value while larger values shift right. */
        key = arr[i];
        j = i - 1;

        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        /* The gap for key is now at j + 1. */
        arr[j + 1] = key;
    }
}

int main()
{
    int arr[100] = {0};
    int n = 0, i;

    printf("Number of elements (1 to 100): ");
    scanf("%d", &n);
    if (n < 1 || n > 100)
        return 0;

    printf("Enter %d values: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    insertionSort(arr, n);

    printf("Sorted: ");
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
    return 0;
}
