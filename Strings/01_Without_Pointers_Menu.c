#include <stdio.h>

int stringLength(char text[])
{
    int i = 0;

    /* Stop at '\0'. It marks the end of the string. */
    while (text[i] != '\0')
        i++;

    return i;
}

void concatenate(char first[], char second[])
{
    int i = 0;
    int j = 0;

    /* Find the end of the first string, then append the second. */
    while (first[i] != '\0')
        i++;

    while (second[j] != '\0') {
        first[i] = second[j];
        i++;
        j++;
    }

    first[i] = '\0';
}

void reverseString(char str[])
{
    int start = 0;
    int end = stringLength(str) - 1;
    char temp;

    /* Swap the two outer characters and move inward. */
    while (start < end) {
        temp = str[start];
        str[start] = str[end];
        str[end] = temp;
        start++;
        end--;
    }
}

int isPalindrome(char str[])
{
    int start = 0;
    int end = stringLength(str) - 1;

    /* One unequal pair rules out a palindrome. */
    while (start < end) {
        if (str[start] != str[end])
            return 0;
        start++;
        end--;
    }
    return 1;
}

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
    char again;
    int choice;
    char text[200], other[100];
    int pos, ch;

    do {
        printf("\nStrings using array indexes\n");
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
