#include <stdio.h>

// 1. tinh do dai chuoi
int my_strlen(char str[]) {
    int i;
    i = 0;

    while (str[i] != '\0') {
        i = i + 1;
    }

    return i;
}

// 2. Sao chep chuoi (return dest)
char* my_strcpy(char dest[], char src[]) {
    int i;
    i = 0;

    while (src[i] != '\0') {
        dest[i] = src[i];
        i = i + 1;
    }

    dest[i] = '\0';

    return dest;
}

// 3. Noi chuoi (return dest)
char* my_strcat(char dest[], char src[]) {
    int i;
    int j;

    i = 0;
    while (dest[i] != '\0') {
        i = i + 1;
    }

    j = 0;
    while (src[j] != '\0') {
        dest[i] = src[j];
        i = i + 1;
        j = j + 1;
    }

    dest[i] = '\0';

    return dest;
}

// 4. So sánh chuoi
int my_strcmp(char s1[], char s2[]) {
    int i;
    i = 0;

    while (s1[i] != '\0' || s2[i] != '\0') {
        if (s1[i] != s2[i]) {
            return s1[i] - s2[i];
        }
        i = i + 1;
    }

    return 0;
}

// 5. Tìm ky tu trong chuoi
int my_strchr(char str[], char ch) {
    int i;
    i = 0;

    while (str[i] != '\0') {
        if (str[i] == ch) {
            return i;
        }
        i = i + 1;
    }

    return -1;
}

int main() {
    char s1[100];
    char s2[100];
    char c;

    int choice;
    int result;

    do {
        printf("\n===== MENU CHUOI =====\n");
        printf("1. Tinh do dai chuoi\n");
        printf("2. Sao chep chuoi\n");
        printf("3. Noi chuoi\n");
        printf("4. So sanh chuoi\n");
        printf("5. Tim ky tu trong chuoi\n");
        printf("0. Thoat\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);
        getchar(); // clear buffer

        switch (choice) {
            case 1:
                printf("Nhap chuoi: ");
                fgets(s1, 100, stdin);
                result = my_strlen(s1);
                printf("Do dai: %d\n", result);
                break;

            case 2:
                printf("Nhap chuoi nguon: ");
                fgets(s1, 100, stdin);
                printf("Sao chep thanh: %s\n", my_strcpy(s2, s1));
                break;

            case 3:
                printf("Nhap chuoi 1: ");
                fgets(s1, 100, stdin);
                printf("Nhap chuoi 2: ");
                fgets(s2, 100, stdin);
                printf("Sau khi noi: %s\n", my_strcat(s1, s2));
                break;

            case 4:
                printf("Nhap chuoi 1: ");
                fgets(s1, 100, stdin);
                printf("Nhap chuoi 2: ");
                fgets(s2, 100, stdin);
                result = my_strcmp(s1, s2);
                printf("Ket qua so sanh: %d\n", result);
                break;

            case 5:
                printf("Nhap chuoi: ");
                fgets(s1, 100, stdin);
                printf("Nhap ky tu: ");
                scanf("%c", &c);
                result = my_strchr(s1, c);
                printf("Vi tri: %d\n", result);
                break;

            case 0:
                printf("Thoat ne!\n");
                break;

            default:
                printf("Ko co lua chon nay nha.\n");
        }

    } while (choice != 0);

    return 0;
}

