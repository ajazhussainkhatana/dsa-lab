#include <stdio.h>

int isPalindrome(char str[])
{
    int start = 0;
    int end = 0;

    while (str[end] != '\0')
        end++;
    end--;

    /* One unequal pair rules out a palindrome. */
    while (start < end) {
        if (str[start] != str[end])
            return 0;
        start++;
        end--;
    }
    return 1;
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

    if (isPalindrome(text))
        printf("Palindrome.\n");
    else
        printf("Not a palindrome.\n");
    return 0;
}
