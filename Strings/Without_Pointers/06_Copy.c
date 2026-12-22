#include <stdio.h>

void copyString(char dest[], char src[])
{
    int i = 0;

    /* Copy one character at a time. */
    while (src[i] != '\0') {
        dest[i] = src[i];
        i++;
    }

    /* Mark the end of the copy. */
    dest[i] = '\0';
}

int main()
{
    char text[100] = "", other[100];
    int i = 0;

    printf("Text: ");
    fgets(text, sizeof(text), stdin);

    /* Remove the newline that fgets may keep. */
    while (text[i] != '\0' && text[i] != '\n')
        i++;
    text[i] = '\0';

    copyString(other, text);
    printf("Copy: %s\n", other);
    return 0;
}
