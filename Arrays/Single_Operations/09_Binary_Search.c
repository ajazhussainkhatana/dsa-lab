#include <stdio.h>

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

int main()
{
    int arr[100] = {0};
    int n = -1;
    int i, key = 0;

    printf("Number of elements (0 to 100): ");
    scanf("%d", &n);
    if (n < 0 || n > 100)
        return 0;

    printf("Enter %d sorted values: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    /* Binary search needs values in ascending order. */
    for (i = 1; i < n; i++) {
        if (arr[i] < arr[i - 1]) {
            printf("Use ascending order.\n");
            return 0;
        }
    }

    printf("Value to find: ");
    scanf("%d", &key);

    binarySearch(arr, n, key);
    return 0;
}
