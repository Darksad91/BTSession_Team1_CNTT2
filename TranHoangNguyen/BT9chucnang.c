#include <stdio.h>
#include <string.h>

int isLetter(char c) {
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');
}

int isDigit(char c) {
    return (c >= '0' && c <= '9');
}

int isSpace(char c) {
    return (c == ' ' || c == '\t');
}

int isAlnum(char c) {
    return isLetter(c) || isDigit(c);
}

char toLower(char c) {
    if (c >= 'A' && c <= 'Z')
        return c + 32;
    return c;
}

char toUpper(char c) {
    if (c >= 'a' && c <= 'z')
        return c - 32;
    return c;
}

int myStrlen(char s[]) {
    int count = 0;
    while (s[count] != '\0') count++;
    return count;
}

void removeNewline(char s[]) {
    s[strcspn(s, "\n")] = '\0';
}

int isPalindrome(char s[]) {
    char temp[200];
    int idx = 0;

    for (int i = 0; s[i] != '\0'; i++) {
        if (isAlnum(s[i])) {
            temp[idx++] = toLower(s[i]);
        }
    }
    temp[idx] = '\0';

    int left = 0;
    int right = myStrlen(temp) - 1;

    while (left < right) {
        if (temp[left] != temp[right])
            return 0;
        left++;
        right--;
    }
    return 1;
}

void capitalize(char s[]) {
    int newWord = 1;
    for (int i = 0; s[i] != '\0'; i++) {
        if (isSpace(s[i])) {
            newWord = 1;
        } else if (newWord) {
            s[i] = toUpper(s[i]);
            newWord = 0;
        } else {
            s[i] = toLower(s[i]);
        }
    }
}

void reverseStr(char s[]) {
    int len = myStrlen(s);
    for (int i = 0; i < len / 2; i++) {
        char tmp = s[i];
        s[i] = s[len - i - 1];
        s[len - i - 1] = tmp;
    }
}

void sortDesc(char s[]) {
    int len = myStrlen(s);
    for (int i = 0; i < len - 1; i++) {
        for (int j = i + 1; j < len; j++) {
            if (s[i] < s[j]) {
                char tmp = s[i];
                s[i] = s[j];
                s[j] = tmp;
            }
        }
    }
}

int main() {
    char str[101] = "";
    char input[101];

    while (1) {
        printf("Enter a string (max 100 chars): ");
        fgets(input, sizeof(input), stdin);
        removeNewline(input);

        if (myStrlen(str) == 0) {
            strcpy(str, input);
            break;
        } 
        else {
            int choice;
            printf("\nString is not empty:\n");
            printf("1. Overwrite\n");
            printf("2. Update (append)\n");
            printf("Your choice: ");
            scanf("%d", &choice);
            getchar();

            if (choice == 1) {
                strcpy(str, input);
                break;
            } 
            else if (choice == 2) {
                if (myStrlen(str) + myStrlen(input) > 100) {
                    printf("Error: total length > 100. Try again.\n\n");
                } else {
                    strcat(str, input);
                    break;
                }
            } 
            else {
                printf("Invalid choice. Try again.\n\n");
            }
        }
    }

    printf("\n========================\n");
    printf("Your string: %s\n", str);
    printf("========================\n\n");

    int letters = 0, digits = 0, spaces = 0, special = 0;

    for (int i = 0; str[i] != '\0'; i++) {
        if (isLetter(str[i])) letters++;
        else if (isDigit(str[i])) digits++;
        else if (isSpace(str[i])) spaces++;
        else special++;
    }

    printf("Total length: %d\n", myStrlen(str));
    printf("Letters: %d\nDigits: %d\nSpaces: %d\nSpecial: %d\n\n",
           letters, digits, spaces, special);

    printf("Palindrome: %s\n\n", isPalindrome(str) ? "YES" : "NO");

    char x;
    printf("Enter a character to count: ");
    scanf("%c", &x);

    int count = 0;
    for (int i = 0; str[i] != '\0'; i++)
        if (str[i] == x)
            count++;

    printf("Character '%c' appears %d times.\n\n", x, count);

    char up[101];
    strcpy(up, str);
    for (int i = 0; up[i] != '\0'; i++)
        up[i] = toUpper(up[i]);
    printf("UPPERCASE: %s\n", up);

    char low[101];
    strcpy(low, str);
    for (int i = 0; low[i] != '\0'; i++)
        low[i] = toLower(low[i]);
    printf("lowercase: %s\n", low);

    char cap[101];
    strcpy(cap, str);
    capitalize(cap);
    printf("Capitalize: %s\n", cap);

    char rev[101];
    strcpy(rev, str);
    reverseStr(rev);
    printf("Reversed: %s\n", rev);

    char sorted[101];
    strcpy(sorted, str);
    sortDesc(sorted);
    printf("Sorted (Z -> A): %s\n", sorted);

    return 0;
}

