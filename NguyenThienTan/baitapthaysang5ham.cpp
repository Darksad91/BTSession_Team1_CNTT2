#include <stdio.h>
#include <string.h>
#include <ctype.h>
#define MAX 100

int main() {
    char str[MAX] = "";
    char tmp[MAX];
    char ch;

    if (strlen(str) == 0) {
        printf("Nhap chuoi: ");
        fgets(str, sizeof(str), stdin);
        str[strcspn(str, "\n")] = 0;
    } else {
        int choice;
        printf("1. Overwrite\n2. Update\nNhap lua chon: ");
        scanf("%d", &choice);
        getchar();
        if (choice == 1) {
            printf("Nhap chuoi moi: ");
            fgets(str, sizeof(str), stdin);
            str[strcspn(str, "\n")] = 0;
        } else if (choice == 2) {
            printf("Nhap chuoi can them: ");
            fgets(tmp, sizeof(tmp), stdin);
            tmp[strcspn(tmp, "\n")] = 0;
            if (strlen(str) + strlen(tmp) < MAX)
                strcat(str, tmp);
            else
                printf("Khong the them, vuot qua 100 ky tu!\n");
        }
    }

    printf("\nChuoi hien tai: %s\n", str);

    int letters=0, digits=0, space=0, special=0;
    for (int i=0; str[i]; i++) {
        if (isalpha(str[i])) letters++;
        else if (isdigit(str[i])) digits++;
        else if (isspace(str[i])) space++;
        else special++;
    }
    printf("\nKy tu: %lu\nChu cai: %d\nChu so: %d\nKhoang trang: %d\nDac biet: %d\n",
           strlen(str), letters, digits, space, special);

    char clean[MAX];
    int j=0;
    for (int i=0; str[i]; i++)
        if (isalnum(str[i])) clean[j++] = tolower(str[i]);
    clean[j]=0;
    int l=0, r=j-1, ok=1;
    while (l<r)
        if (clean[l++] != clean[r--]) ok=0;
    printf("\nPalindrome: %s\n", ok? "Co" : "Khong");

    printf("\nNhap ky tu can dem: ");
    scanf("%c", &ch);
    int count=0;
    for (int i=0; str[i]; i++)
        if (str[i] == ch) count++;
    printf("So lan xuat hien: %d\n", count);

    char up[MAX];
    strcpy(up, str);
    for (int i=0; up[i]; i++) up[i]=toupper(up[i]);
    printf("\nIn hoa: %s\n", up);

    char low[MAX];
    strcpy(low, str);
    for (int i=0; low[i]; i++) low[i]=tolower(low[i]);
    printf("In thuong: %s\n", low);

    char cap[MAX];
    strcpy(cap, str);
    int nw = 1;
    for (int i=0; cap[i]; i++) {
        if (isspace(cap[i])) nw = 1;
        else {
            cap[i] = nw ? toupper(cap[i]) : tolower(cap[i]);
            nw = 0;
        }
    }
    printf("Capitalize: %s\n", cap);

    char rev[MAX];
    strcpy(rev, str);
    int len = strlen(rev);
    for (int i=0; i<len/2; i++) {
        char t = rev[i];
        rev[i] = rev[len-i-1];
        rev[len-i-1] = t;
    }
    printf("Dao nguoc: %s\n", rev);

    char sort[MAX];
    strcpy(sort, str);
    for (int i=0; i<len-1; i++)
        for (int k=i+1; k<len; k++)
            if (sort[i] < sort[k]) {
                char t = sort[i];
                sort[i] = sort[k];
                sort[k] = t;
            }
    printf("Sap xep giam dan: %s\n", sort);

    return 0;
}

