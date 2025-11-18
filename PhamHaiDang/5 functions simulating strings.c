#include <stdio.h>

// 1. Hàm tính ð? dài chu?i
int myStrlen(char s[]) {
    int count = 0;
    while (s[count] != '\0') count++;
    return count;
}

// 2. Hàm sao chép chu?i
void myStrcpy(char dest[], char src[]) {
    int i = 0;
    while ((dest[i] = src[i]) != '\0') i++;
}

// 3. Hàm n?i chu?i
void myStrcat(char dest[], char src[]) {
    int i = 0, j = 0;
    while (dest[i] != '\0') i++;
    while ((dest[i] = src[j]) != '\0') {
        i++;
        j++;
    }
}

// 4. Hàm so sánh chu?i
int myStrcmp(char a[], char b[]) {
    int i = 0;
    while (a[i] != '\0' && b[i] != '\0') {
        if (a[i] != b[i])
            return a[i] - b[i];
        i++;
    }
    return a[i] - b[i];
}

// 5. Hàm ð?m s? l?n k? t? xu?t hi?n
int countChar(char s[], char x) {
    int count = 0;
    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] == x)
            count++;
    }
    return count;
}


// =============================
//       CHÝÕNG TR?NH CHÍNH
// =============================
int main() {
    char str1[100] = "Hello";
    char str2[100] = "World";
    char copy[100];

    // 1. Ð? dài chu?i
    printf("Do dai str1 = %d\n", myStrlen(str1));

    // 2. Sao chép chu?i
    myStrcpy(copy, str1);
    printf("Chuoi copy = %s\n", copy);

    // 3. N?i chu?i
    myStrcat(str1, str2);
    printf("Chuoi sau khi noi = %s\n", str1);

    // 4. So sánh chu?i
    int cmp = myStrcmp("abc", "abd");
    printf("So sanh 'abc' va 'abd' = %d\n", cmp);

    // 5. Ð?m k? t?
    printf("So lan chu 'l' xuat hien trong 'HelloWorld' = %d\n", 
           countChar("HelloWorld", 'l'));

    return 0;
}

