#include <stdio.h>

void printArray(int arr[], int n)
{
    int i;

    /* Show the array after the current pass. */
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);

    printf("\n");
}

void bubbleSort(int arr[], int n)
{
    int i, j, temp;

    for (i = 0; i < n - 1; i++) {
        /* Each pass moves the largest remaining value to the right. */
        for (j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }

        printf("Pass %d: ", i + 1);
        printArray(arr, n);
    }
}

void selectionSort(int arr[], int n)
{
    int i, j, minIndex, temp;

    for (i = 0; i < n - 1; i++) {
        /* Find the smallest value in the unsorted part. */
        minIndex = i;

        for (j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex])
                minIndex = j;
        }

        /* Swap that value into position i. */
        temp = arr[i];
        arr[i] = arr[minIndex];
        arr[minIndex] = temp;

        printf("Pass %d: ", i + 1);
        printArray(arr, n);
    }
}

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

        printf("Pass %d: ", i);
        printArray(arr, n);
    }
}

int main()
{
    char again;
    int choice;
    int original[100] = {0}, arr[100];
    int n = 0, i;

    do {
        printf("\nSorting\n");
        printf("1. Enter array   2. Bubble sort   3. Selection sort\n");
        printf("4. Insertion sort   0. Exit\n");

        printf("Choice: ");
        choice = 0;
        scanf("%d", &choice);
        if (choice == 0)
            break;

        if (choice == 1) {
            printf("Number of elements (1 to 100): ");
            scanf("%d", &n);
            if (n < 1 || n > 100)
                return 0;

            printf("Enter %d elements: ", n);
            for (i = 0; i < n; i++)
                scanf("%d", &original[i]);
        } else if (choice < 2 || choice > 4) {
            printf("Invalid choice.\n");
        } else if (n == 0) {
            printf("Enter an array using option 1 first.\n");
        } else {
            /* Each sort starts with the same input. */
            for (i = 0; i < n; i++)
                arr[i] = original[i];

            printf("Original: ");
            printArray(arr, n);

            if (choice == 2)
                bubbleSort(arr, n);
            else if (choice == 3)
                selectionSort(arr, n);
            else
                insertionSort(arr, n);

            printf("Sorted: ");
            printArray(arr, n);
        }

        printf("Another operation? (y/n): ");
        again = 'n';
        scanf(" %c", &again);
    } while (again == 'y' || again == 'Y');

    return 0;
}
