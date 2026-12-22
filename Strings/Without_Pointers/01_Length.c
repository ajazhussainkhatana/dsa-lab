#include <stdio.h>

int stringLength(char text[])
{
    int i = 0;

    /* Stop at '\0'. It marks the end of the string. */
    while (text[i] != '\0')
        i++;

    return i;
}

int main()
{
    char text[100] = "";
    int i;

    printf("Text: ");
    fgets(text, sizeof(text), stdin);

    /* Exclude the Enter key from the length. */
    i = stringLength(text);
    if (i > 0 && text[i - 1] == '\n')
        i--;

    printf("Length = %d\n", i);
    return 0;
}
