#include <stdio.h>

int myStrlen(char s[]) {
    int count = 0;
    while (s[count] != '\0') count++;
    return count;
}

void myStrcpy(char dest[], char src[]) {
    int i = 0;
    while ((dest[i] = src[i]) != '\0') i++;
}

void myStrcat(char dest[], char src[]) {
    int i = 0, j = 0;
    while (dest[i] != '\0') i++;         // Move i to the end of dest
    while ((dest[i] = src[j]) != '\0') { // Copy src to the end of dest
        i++;
        j++;
    }
}

int myStrcmp(char a[], char b[]) {
    int i = 0;
    while (a[i] != '\0' && b[i] != '\0') {
        if (a[i] != b[i])
            return a[i] - b[i];
        i++;
    }
    return a[i] - b[i];
}

int countChar(char s[], char x) {
    int count = 0;
    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] == x)
            count++;
    }
    return count;
}

int main() {
    char str1[100] = "Hello";
    char str2[100] = "World";
    char copy[100];

    printf("Length of str1 = %d\n", myStrlen(str1));

    myStrcpy(copy, str1);
    printf("Copied string = %s\n", copy);

    myStrcat(str1, str2);
    printf("String after concatenation = %s\n", str1);

    int cmp = myStrcmp("abc", "abd");
    printf("Compare 'abc' and 'abd' = %d\n", cmp);

    printf("Number of 'l' in 'HelloWorld' = %d\n",
           countChar("HelloWorld", 'l'));

    return 0;
}

