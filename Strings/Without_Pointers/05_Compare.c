#include <stdio.h>

int compareStrings(char a[], char b[])
{
    int i = 0;

    /* Return 0 if both strings end together without a mismatch. */
    while (a[i] == b[i]) {
        if (a[i] == '\0')
            return 0;
        i++;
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
    char text[100], other[100];

    printf("Text: ");
    input(text);

    printf("Second string: ");
    input(other);

    if (compareStrings(text, other) == 0)
        printf("Strings are equal.\n");
    else
        printf("Strings are different.\n");
    return 0;
}
