#include <stdio.h>

int binarySearch(int arr[], int low, int high, int key)
{
    int mid;

    /* An empty search range means the key was not found. */
    if (low > high)
        return -1;

    mid = (low + high) / 2;

    if (arr[mid] == key)
        return mid;

    if (key < arr[mid])
        return binarySearch(arr, low, mid - 1, key);

    return binarySearch(arr, mid + 1, high, key);
}

int main()
{
    int arr[100] = {0};
    int n = 0, i, key = 0, index;

    printf("Number of elements (0 to 100): ");
    scanf("%d", &n);
    if (n < 0 || n > 100)
        return 0;

    printf("Enter %d elements in ascending order: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    for (i = 1; i < n; i++) {
        if (arr[i] < arr[i - 1]) {
            printf("Use ascending order.\n");
            return 0;
        }
    }

    printf("Value to find: ");
    scanf("%d", &key);

    index = binarySearch(arr, 0, n - 1, key);

    if (index == -1)
        printf("%d not found.\n", key);
    else
        printf("%d found at position %d\n", key, index + 1);
    return 0;
}
