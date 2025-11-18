#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX_LEN 100

void inputString(char *str) {
    char temp[MAX_LEN + 1];
    if (strlen(str) == 0) {
        printf("nhap chuoi: ");
        fgets(str, MAX_LEN, stdin);
        str[strcspn(str, "\n")] = '\0';
    } else {
        int choice;
        printf("chuoi hien tai : \"%s\"\n", str);
        printf("1. Overwrite:)\n");
        printf("2. Update\n");
        printf("Chon thao tac (1 hoac 2): ");
        scanf("%d", &choice);
        getchar(); 

        if (choice == 1) {
            printf("nhap chuoi moi: ");
            fgets(str, MAX_LEN, stdin);
            str[strcspn(str, "\n")] = '\0';
        } else if (choice == 2) {
            printf("nhap chuoi them: ");
            fgets(temp, MAX_LEN, stdin);
            temp[strcspn(temp, "\n")] = '\0';
            if (strlen(str) + strlen(temp) > MAX_LEN) {
                printf("khong the noi ve vuot qua 100t?!\n");
            } else {
                strcat(str, temp);
            }
        } else {
            printf("lua chon khong hop li.\n");
        }
    }
}

void countCharacters(const char *str) {
    int letters = 0, digits = 0, spaces = 0, specials = 0;
    for (int i = 0; str[i]; i++) {
        if (isalpha(str[i])) letters++;
        else if (isdigit(str[i])) digits++;
        else if (isspace(str[i])) spaces++;
        else specials++;
    }
    printf("tong ki tu: %lu\n", strlen(str));
    printf("chu cai: %d\n", letters);
    printf("chu so : %d\n", digits);
    printf("khong trung : %d\n", spaces);
    printf("ki tu dac biet: %d\n", specials);
}

int isPalindrome(const char *str) {
    char clean[MAX_LEN + 1];
    int len = 0;
    for (int i = 0; str[i]; i++) {
        if (isalnum(str[i])) {
            clean[len++] = tolower(str[i]);
        }
    }
    clean[len] = '\0';
    for (int i = 0; i < len / 2; i++) {
        if (clean[i] != clean[len - 1 - i]) return 0;
    }
    return 1;
}

void countCharOccurrence(const char *str, char ch) {
    int count = 0;
    for (int i = 0; str[i]; i++) {
        if (str[i] == ch) count++;
    }
    printf("ki tu xuat hien %d lan.\n", ch, count);
}

void toUpperCase(const char *str) {
    printf("Chu hoa: ");
    for (int i = 0; str[i]; i++) {
        putchar(toupper(str[i]));
    }
    printf("\n");
}

void toLowerCase(const char *str) {
    printf("Chu thuong : ");
    for (int i = 0; str[i]; i++) {
        putchar(tolower(str[i]));
    }
    printf("\n");
}

void capitalize(const char *str) {
    printf("Capitalize: ");
    int newWord = 1;
    for (int i = 0; str[i]; i++) {
        if (isspace(str[i])) {
            newWord = 1;
            putchar(str[i]);
        } else {
            if (newWord) {
                putchar(toupper(str[i]));
                newWord = 0;
            } else {
                putchar(tolower(str[i]));
            }
        }
    }
    printf("\n");
}

void reverseString(const char *str) {
    printf("dao nguoc : ");
    for (int i = strlen(str) - 1; i >= 0; i--) {
        putchar(str[i]);
    }
    printf("\n");
}

void sortDescending(char *str) {
    int len = strlen(str);
    for (int i = 0; i < len - 1; i++) {
        for (int j = i + 1; j < len; j++) {
            if (str[i] < str[j]) {
                char tmp = str[i];
                str[i] = str[j];
                str[j] = tmp;
            }
        }
    }
    printf("sap xep giam dan: %s\n", str);
}

int main() {
    char str[MAX_LEN + 1] = "";
    int choice;
    char ch;

    do {
        printf("\n--- MENU ---\n");
        printf("1. nhap chuoi\n");
        printf("2. dem ki tu\n");
        printf("3. Kiem tra Palindrome\n");
        printf("4. Ðem ki tu xuat hien\n");
        printf("5. In hoa\n");
        printf("6. In thuong\n");
        printf("7. Capitalize\n");
        printf("8. dao nguoc\n");
        printf("9. sap xep giam dan\n");
        printf("0. thoat\n");
        printf("Ch?n: ");
        scanf("%d", &choice);
        getchar(); // Xóa newline

        switch (choice) {
            case 1:
                inputString(str);
                break;
            case 2:
                countCharacters(str);
                break;
            case 3:
                if (isPalindrome(str))
                    printf("Chuoi la palindrome.\n");
                else
                    printf("Chuoi không phai la palindrome.\n");
                break;
            case 4:
                printf("Nhap ki tu can dem: ");
                scanf("%c", &ch);
                getchar();
                countCharOccurrence(str, ch);
                break;
            case 5:
                toUpperCase(str);
                break;
            case 6:
                toLowerCase(str);
                break;
            case 7:
                capitalize(str);
                break;
            case 8:
                reverseString(str);
                break;
            case 9:
                {
                    char temp[MAX_LEN + 1];
                    strcpy(temp, str);
                    sortDescending(temp);
                }
                break;
            case 0:
                printf("thoat chuong trinh.\n");
                break;
            default:
                printf("lua chon khong hop li.\n");
        }
    } while (choice != 0);

    return 0;
}
