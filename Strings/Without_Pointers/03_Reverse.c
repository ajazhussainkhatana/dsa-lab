#include <stdio.h>

void reverseString(char str[])
{
    int start = 0;
    int end = 0;
    char temp;

    while (str[end] != '\0')
        end++;
    end--;

    /* Swap the two outer characters and move inward. */
    while (start < end) {
        temp = str[start];
        str[start] = str[end];
        str[end] = temp;
        start++;
        end--;
    }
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

    reverseString(text);
    printf("Reversed: %s\n", text);
    return 0;
}
