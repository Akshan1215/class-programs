#include <stdio.h>
#include <ctype.h>

void analyzeString(char str[], int *v, int *c, int *d, int *s);

int main() {
    char str[200];
    int vowels = 0, consonants = 0, digits = 0, spaces = 0;

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);

    analyzeString(str, &vowels, &consonants, &digits, &spaces);

    printf("Vowels: %d\nConsonants: %d\nDigits: %d\nSpaces: %d\n",
           vowels, consonants, digits, spaces);
    return 0;
}

void analyzeString(char str[], int *v, int *c, int *d, int *s) {
    for (int i = 0; str[i] != '\0'; i++) {
        char ch = tolower(str[i]);
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
            (*v)++;
        else if (ch >= 'a' && ch <= 'z')
            (*c)++;
        else if (ch >= '0' && ch <= '9')
            (*d)++;
        else if (ch == ' ')
            (*s)++;
    }
}
