#include <stdio.h>

int my_strlen(const char *s) {
    int len = 0;
    while (s[len] != '\0') {   
        len++;
    }
    return len;
}

char* my_strcpy(char *dest, const char *src) {
    int i = 0;
    while ((dest[i] = src[i]) != '\0') {
        i++;
    }
    return dest;
}

char* my_strcat(char *dest, const char *src) {
    int i = 0, j = 0;

    while (dest[i] != '\0') {
        i++;
    }

    while ((dest[i++] = src[j++]) != '\0');

    return dest;
}

int my_strcmp(const char *s1, const char *s2) {
    while (*s1 && (*s1 == *s2)) {  
        s1++;
        s2++;
    }
    return (unsigned char)*s1 - (unsigned char)*s2;
}

char* my_strchr(const char *str, int c) {
    while (*str) {        
        if (*str == c) {
            return (char*)str; 
        }
        str++;
    }
    return NULL;          
}

int main() {
    char a[100] = "Hello";
    char b[100] = "World";
    char c[100];

    printf("my_strlen(\"Hello\") = %d\n", my_strlen("Hello"));

    my_strcpy(c, "Copy thanh cong!");
    printf("my_strcpy -> %s\n", c);

    my_strcat(a, b);
    printf("my_strcat -> %s\n", a);

    printf("my_strcmp(\"abc\", \"abc\") = %d\n", my_strcmp("abc", "abc"));
    printf("my_strcmp(\"abc\", \"abd\") = %d\n", my_strcmp("abc", "abd"));
    printf("my_strcmp(\"abd\", \"abc\") = %d\n", my_strcmp("abd", "abc"));

    char *pos = my_strchr("Xin chao", 'c');
    if (pos != NULL)
        printf("my_strchr tim thay: %c\n", *pos);
    else
        printf("my_strchr: khong tim thay\n");

    return 0;
}

