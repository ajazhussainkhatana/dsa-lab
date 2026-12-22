#include <stdio.h>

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

int main()
{
    int n = 0;

    printf("Enter an integer: ");
    scanf("%d", &n);

    printf("Sum of digits = %d\n", sumOfDigits(n));
    return 0;
}
