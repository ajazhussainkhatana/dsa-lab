#include <stdio.h>

int insertAtEnd(int arr[], int n, int value)
{
    if (n == 100) {
        printf("Overflow! Array is full.\n");
        return n;
    }

    /* Index n is the first free slot. */
    arr[n] = value;
    return n + 1;
}

int main()
{
    int arr[100] = {0};
    int n = -1;
    int i, value = 0;

    printf("Number of elements (0 to 100): ");
    scanf("%d", &n);
    if (n < 0 || n > 100)
        return 0;

    if (n > 0)
        printf("Enter %d values: ", n);

    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Value: ");
    scanf("%d", &value);

    /* Keep the new number of elements. */
    n = insertAtEnd(arr, n, value);

    printf("Array elements: ");
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
    return 0;
}
