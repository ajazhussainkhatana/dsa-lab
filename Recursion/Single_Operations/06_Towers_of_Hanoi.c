#include <stdio.h>

void towersOfHanoi(int n, char from, char to, char spare)
{
    if (n == 0)
        return;

    /* Move the smaller disks aside before moving disk n. */
    towersOfHanoi(n - 1, from, spare, to);
    printf("Move disk %d from %c to %c\n", n, from, to);
    towersOfHanoi(n - 1, spare, to, from);
}

int main()
{
    int n = -1, i, moves;

    printf("Number of disks (1 to 15): ");
    scanf("%d", &n);

    if (n < 1 || n > 15) {
        printf("Use 1 to 15 disks.\n");
    } else {
        towersOfHanoi(n, 'A', 'C', 'B');

        /* Each extra disk doubles the moves and adds one. */
        moves = 0;
        for (i = 1; i <= n; i++)
            moves = 2 * moves + 1;

        printf("Total moves = %d\n", moves);
    }
    return 0;
}
