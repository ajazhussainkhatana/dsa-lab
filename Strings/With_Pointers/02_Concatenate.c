#include <stdio.h>

void concatenate(char *dest, char *src)
{
    /* Find the end of the first string, then append the second. */
    while (*dest != '\0')
        dest++;

    while (*src != '\0') {
        *dest = *src;
        dest++;
        src++;
    }

    *dest = '\0';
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
    char text[200], other[100];

    printf("Text: ");
    input(text);

    printf("Second string: ");
    input(other);

    concatenate(text, other);
    printf("Joined: %s\n", text);
    return 0;
}
