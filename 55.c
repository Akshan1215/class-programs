#include <stdio.h>

void stringConcat(char s1[], const char s2[]) {
    int i = 0, j = 0;
    while (s1[i] != '\0') {
        i++;
    }
    while (s2[j] != '\0') {
        s1[i] = s2[j];
        i++;
        j++;
    }
    s1[i] = '\0';
}

int main() {
    char str1[200], str2[100];
    printf("Enter first string: ");
    scanf(" %[^\n]", str1);
    printf("Enter second string: ");
    scanf(" %[^\n]", str2);

    stringConcat(str1, str2);
    printf("Concatenated string: %s\n", str1);
    return 0;
}
