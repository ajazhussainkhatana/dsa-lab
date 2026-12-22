#include <stdio.h>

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

int main()
{
    char text[100] = "";
    int i = 0;

    printf("Text: ");
    fgets(text, sizeof(text), stdin);

    /* Remove the newline that fgets may keep. */
    while (text[i] != '\0' && text[i] != '\n')
        i++;
    text[i] = '\0';

    reverseString(text, 0, i - 1);
    printf("Reversed: %s\n", text);
    return 0;
}
