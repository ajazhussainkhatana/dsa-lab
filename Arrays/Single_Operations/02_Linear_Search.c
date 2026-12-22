#include <stdio.h>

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

int main()
{
    int arr[100] = {0};
    int n = -1;
    int i, key = 0;

    printf("Number of elements (0 to 100): ");
    scanf("%d", &n);
    if (n < 0 || n > 100)
        return 0;

    if (n > 0)
        printf("Enter %d values: ", n);

    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Value to find: ");
    scanf("%d", &key);

    linearSearch(arr, n, key);
    return 0;
}
