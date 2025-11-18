#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[100] = "";
    int choice;

    do {
        printf("\n======================================MENU============================================\n");
        printf("\n= 1. Input a string from the user.                                                   =\n");
        printf("= 2. Count characters, letters, digits, spaces, special characters.                  =\n");
        printf("= 3. Check if the string is a palindrome                                             =\n");
        printf("= 4. Count occurrences of a character entered by the user.                           =\n");
        printf("= 5. Convert the string to UPPERCASE.                                                =\n");
        printf("= 6. Convert the string to lowercase.                                                =\n");
        printf("= 7. Convert the string to Capitalize Each Word.                                     =\n");
        printf("= 8. Reverse the string and print it.                                                =\n");
        printf("= 9. Sort the string from largest to smallest.                                       =\n");
        printf("= 10. Exit                                                                           =\n");
        printf("\n======================================================================================\n");

        printf("Enter your choice (1-10): ");
        scanf("%d", &choice);
        getchar();

        switch(choice) {

            case 1: {
                printf("Please enter your string:\n");
                fgets(str, sizeof(str), stdin);
                str[strcspn(str, "\n")] = '\0';
                printf("String after input: %s\n", str);
                printf("String length: %lu\n", strlen(str));
                break;
            }

            case 2: {
                int letters = 0, digits = 0, spaces = 0, specials = 0;

                for (int i = 0; str[i] != '\0'; i++) {
                    if (isalpha(str[i])) letters++;
                    else if (isdigit(str[i])) digits++;
                    else if (isspace(str[i])) spaces++;
                    else specials++;
                }

                printf("String: %s\n", str);
                printf("Total characters: %lu\n", strlen(str));
                printf("Letters: %d\n", letters);
                printf("Digits: %d\n", digits);
                printf("Spaces: %d\n", spaces);
                printf("Special characters: %d\n", specials);
                break;
            }

            case 3: {
                int len = strlen(str);
                int isPal = 1;

                for (int i = 0; i < len / 2; i++) {
                    if (str[i] != str[len - i - 1]) {
                        isPal = 0;
                        break;
                    }
                }

                if (isPal)
                    printf("The string is a palindrome.\n");
                else
                    printf("The string is NOT a palindrome.\n");
                break;
            }

            case 4: {
                char ch;
                int count = 0;

                printf("Enter the character to count: ");
                scanf("%c", &ch);

                for (int i = 0; str[i] != '\0'; i++) {
                    if (str[i] == ch) count++;
                }

                printf("Character '%c' appears %d time(s).\n", ch, count);
                break;
            }

            case 5: {
                char temp[100];
                strcpy(temp, str);
                for (int i = 0; temp[i] != '\0'; i++)
                    temp[i] = toupper(temp[i]);
                printf("UPPERCASE: %s\n", temp);
                break;
            }

            case 6: {
                char temp[100];
                strcpy(temp, str);
                for (int i = 0; temp[i] != '\0'; i++)
                    temp[i] = tolower(temp[i]);
                printf("lowercase: %s\n", temp);
                break;
            }

            case 7: {
                int i = 0;
                char temp[100];
                strcpy(temp, str);

                temp[0] = toupper(temp[0]);
                for (i = 1; temp[i] != '\0'; i++) {
                    if (temp[i - 1] == ' ')
                        temp[i] = toupper(temp[i]);
                    else
                        temp[i] = tolower(temp[i]);
                }

                printf("Capitalized: %s\n", temp);
                break;
            }

            case 8: {
                char temp[100];
                int len = strlen(str);
                for (int i = 0; i < len; i++)
                    temp[i] = str[len - i - 1];
                temp[len] = '\0';

                printf("Reversed string: %s\n", temp);
                break;
            }

            case 9: {
                char temp[100];
                strcpy(temp, str);
                int n = strlen(temp);

                for (int i = 0; i < n - 1; i++) {
                    for (int j = i + 1; j < n; j++) {
                        if (temp[i] < temp[j]) {
                            char t = temp[i];
                            temp[i] = temp[j];
                            temp[j] = t;
                        }
                    }
                }

                printf("Sorted (Z ? A): %s\n", temp);
                break;
            }

            case 10:
                printf("Exiting the program...\n");
                break;

            default:
                printf("Invalid choice! Please try again.\n");
        }

    } while (choice != 10);

    return 0;
}


