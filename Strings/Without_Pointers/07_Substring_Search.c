#include <stdio.h>

int findSubstring(char text[], char sub[])
{
    int i, j;

    if (sub[0] == '\0')
        return 0;

    /* Try matching the substring at each possible start. */
    for (i = 0; text[i] != '\0'; i++) {
        j = 0;
        while (sub[j] != '\0' && text[i + j] == sub[j])
            j++;

        if (sub[j] == '\0')
            return i;
    }
    return -1;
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
    int pos;

    printf("Text: ");
    input(text);

    printf("Substring: ");
    input(other);

    pos = findSubstring(text, other);
    if (pos == -1)
        printf("Substring not found.\n");
    else
        printf("Found at position %d\n", pos + 1);
    return 0;
}
