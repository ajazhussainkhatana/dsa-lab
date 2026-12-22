#include <stdio.h>

int stringLength(char *text)
{
    int count = 0;

    /* Stop at '\0'. It marks the end of the string. */
    while (*text != '\0') {
        count++;
        text++;
    }

    return count;
}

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

void reverseString(char *str)
{
    char *start = str;
    char *end = str + stringLength(str);
    char temp;

    if (end != str)
        end--;

    /* Swap the two outer characters and move inward. */
    while (start < end) {
        temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }
}

int isPalindrome(char *str)
{
    char *start = str;
    char *end = str + stringLength(str);

    if (end != str)
        end--;

    /* One unequal pair rules out a palindrome. */
    while (start < end) {
        if (*start != *end)
            return 0;
        start++;
        end--;
    }
    return 1;
}

int compareStrings(char *a, char *b)
{
    /* Return 0 if both strings end together without a mismatch. */
    while (*a == *b) {
        if (*a == '\0')
            return 0;

        a++;
        b++;
    }
    return 1;
}

void copyString(char *dest, char *src)
{
    /* Copy one character at a time. */
    while (*src != '\0') {
        *dest = *src;
        dest++;
        src++;
    }

    /* Mark the end of the copy. */
    *dest = '\0';
}

int findSubstring(char *text, char *sub)
{
    char *a, *b;
    int index = 0;

    if (*sub == '\0')
        return 0;

    /* Try matching the substring at each possible start. */
    while (*text != '\0') {
        a = text;
        b = sub;

        while (*b != '\0' && *a == *b) {
            a++;
            b++;
        }

        if (*b == '\0')
            return index;

        text++;
        index++;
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
    char again;
    int choice;
    char text[200], other[100];
    int pos, ch;

    do {
        printf("\nStrings using pointers\n");
        printf("1. Length   2. Join two strings   3. Reverse\n");
        printf("4. Palindrome   5. Compare   6. Copy\n");
        printf("7. Find a substring   0. Exit\n");

        printf("Choice: ");
        choice = 0;
        scanf("%d", &choice);
        if (choice == 0)
            break;

        /* Skip the rest of the menu choice line. */
        do {
            ch = getchar();
        } while (ch != '\n' && ch != EOF);

        if (choice < 1 || choice > 7) {
            printf("Invalid choice.\n");
            break;
        }

        printf("Text: ");
        input(text);

        switch (choice) {
            case 1:
                printf("Length = %d\n", stringLength(text));
                break;

            case 2:
                printf("Second string: ");
                input(other);

                concatenate(text, other);
                printf("Joined: %s\n", text);
                break;

            case 3:
                reverseString(text);
                printf("Reversed: %s\n", text);
                break;

            case 4:
                if (isPalindrome(text))
                    printf("Palindrome.\n");
                else
                    printf("Not a palindrome.\n");
                break;

            case 5:
                printf("Second string: ");
                input(other);

                if (compareStrings(text, other) == 0)
                    printf("Strings are equal.\n");
                else
                    printf("Strings are different.\n");
                break;

            case 6:
                copyString(other, text);
                printf("Copy: %s\n", other);
                break;

            case 7:
                printf("Substring: ");
                input(other);

                pos = findSubstring(text, other);
                if (pos == -1)
                    printf("Substring not found.\n");
                else
                    printf("Found at position %d\n", pos + 1);
                break;
        }

        printf("Another operation? (y/n): ");
        again = 'n';
        scanf(" %c", &again);
    } while (again == 'y' || again == 'Y');

    return 0;
}
