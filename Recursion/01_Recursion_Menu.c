/* Let older MinGW versions print long long values correctly. */
#define __USE_MINGW_ANSI_STDIO 1
#include <stdio.h>

long long factorial(int n)
{
    /* Both 0! and 1! equal 1. Stop the recursion here. */
    if (n <= 1)
        return 1;

    return n * factorial(n - 1);
}

int fibonacci(int n)
{
    static int saved[47];

    if (n < 2)
        return n;

    /* Reuse earlier answers to avoid repeating the same calls. */
    if (saved[n] == 0)
        saved[n] = fibonacci(n - 1) + fibonacci(n - 2);

    return saved[n];
}

long long gcd(long long a, long long b)
{
    if (a < 0)
        a = -a;
    if (b < 0)
        b = -b;

    /* When the remainder reaches zero, a is the GCD. */
    if (b == 0)
        return a;

    return gcd(b, a % b);
}

int sumOfDigits(int n)
{
    int digit;

    if (n == 0)
        return 0;

    /* Take the last digit. Dividing by 10 removes it. */
    digit = n % 10;
    if (digit < 0)
        digit = -digit;

    return digit + sumOfDigits(n / 10);
}

void reverseString(char str[], int start, int end)
{
    char temp;

    /* Stop when the two indexes meet or cross. */
    if (start >= end)
        return;

    temp = str[start];
    str[start] = str[end];
    str[end] = temp;

    reverseString(str, start + 1, end - 1);
}

void towersOfHanoi(int n, char from, char to, char spare)
{
    if (n == 0)
        return;

    /* Move the smaller disks aside before moving disk n. */
    towersOfHanoi(n - 1, from, spare, to);
    printf("Move disk %d from %c to %c\n", n, from, to);
    towersOfHanoi(n - 1, spare, to, from);
}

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

int ackermann(int m, int n)
{
    if (m == 0)
        return n + 1;

    if (n == 0)
        return ackermann(m - 1, 1);

    /* The inner call supplies the next value of n. */
    return ackermann(m - 1, ackermann(m, n - 1));
}

int isSorted(int arr[], int n)
{
    int i;

    /* Check the order before binary search. */
    for (i = 1; i < n; i++) {
        if (arr[i] < arr[i - 1])
            return 0;
    }
    return 1;
}

void input(char text[])
{
    int i = 0, ch;

    text[0] = '\0';
    fgets(text, 100, stdin);

    /* Find the newline or the end of the string. */
    while (text[i] != '\0' && text[i] != '\n')
        i++;

    if (text[i] == '\n')
        text[i] = '\0';
    else {
        /* Discard any extra characters on this line. */
        do {
            ch = getchar();
        } while (ch != '\n' && ch != EOF);
    }
}

int main()
{
    char again;
    int choice, n = 0, i, a = 0, b = 0, moves;
    int arr[100] = {0}, key = 0, index;
    char text[100];
    int length, ch;

    do {
        printf("\nRecursion\n");
        printf("1. Factorial   2. Fibonacci sequence   3. GCD\n");
        printf("4. Sum of digits   5. Reverse a string\n");
        printf("6. Towers of Hanoi   7. Binary search\n");
        printf("8. Ackermann function   0. Exit\n");

        printf("Choice: ");
        choice = 0;
        scanf("%d", &choice);
        if (choice == 0)
            break;

        switch (choice) {
            case 1:
                printf("Enter n (0 to 20): ");
                scanf("%d", &n);

                if (n < 0 || n > 20)
                    printf("Use a number from 0 to 20.\n");
                else
                    printf("%d! = %lld\n", n, factorial(n));
                break;

            case 2:
                printf("Number of terms (1 to 47): ");
                scanf("%d", &n);

                if (n < 1 || n > 47) {
                    printf("Use 1 to 47 terms.\n");
                } else {
                    printf("Fibonacci: ");
                    for (i = 0; i < n; i++)
                        printf("%d ", fibonacci(i));
                    printf("\n");
                }
                break;

            case 3:
                printf("Enter two numbers: ");
                scanf("%d %d", &a, &b);

                if (a == 0 && b == 0)
                    printf("GCD is undefined for two zeros.\n");
                else
                    printf("GCD = %lld\n", gcd(a, b));
                break;

            case 4:
                printf("Enter an integer: ");
                scanf("%d", &n);

                printf("Sum of digits = %d\n", sumOfDigits(n));
                break;

            case 5:
                do {
                    ch = getchar();
                } while (ch != '\n' && ch != EOF);

                length = 0;

                printf("Text: ");
                input(text);

                while (text[length] != '\0')
                    length++;

                reverseString(text, 0, length - 1);
                printf("Reversed: %s\n", text);
                break;

            case 6:
                printf("Number of disks (1 to 15): ");
                scanf("%d", &n);

                if (n < 1 || n > 15) {
                    printf("Use 1 to 15 disks.\n");
                } else {
                    towersOfHanoi(n, 'A', 'C', 'B');

                    moves = 0;
                    for (i = 1; i <= n; i++)
                        moves = 2 * moves + 1;

                    printf("Total moves = %d\n", moves);
                }
                break;

            case 7:
                printf("Number of elements (0 to 100): ");
                scanf("%d", &n);
                if (n < 0 || n > 100)
                    return 0;

                printf("Enter %d elements in ascending order: ", n);
                for (i = 0; i < n; i++)
                    scanf("%d", &arr[i]);

                if (!isSorted(arr, n)) {
                    printf("Binary search needs ascending order.\n");
                } else {
                    printf("Value to find: ");
                    scanf("%d", &key);

                    index = binarySearch(arr, 0, n - 1, key);

                    if (index == -1)
                        printf("%d not found.\n", key);
                    else
                        printf("%d found at position %d\n", key, index + 1);
                }
                break;

            case 8:
                printf("Enter m (0 to 3) and n (0 to 4): ");
                scanf("%d %d", &a, &b);

                if (a < 0 || a > 3 || b < 0 || b > 4)
                    printf("Use m from 0 to 3 and n from 0 to 4.\n");
                else
                    printf("A(%d, %d) = %d\n", a, b, ackermann(a, b));
                break;

            default:
                printf("Invalid choice.\n");
        }

        printf("Another operation? (y/n): ");
        again = 'n';
        scanf(" %c", &again);
    } while (again == 'y' || again == 'Y');

    return 0;
}
