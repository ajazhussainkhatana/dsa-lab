#include <stdio.h>

int fibonacci(int n)
{
    if (n <= 1)
        return n;

    /* Add the previous two terms. */
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main()
{
    int n = -1, i;

    printf("Number of terms (1 to 30): ");
    scanf("%d", &n);

    if (n < 1 || n > 30) {
        printf("Use 1 to 30 terms.\n");
    } else {
        printf("Fibonacci: ");
        for (i = 0; i < n; i++)
            printf("%d ", fibonacci(i));
        printf("\n");
    }
    return 0;
}
