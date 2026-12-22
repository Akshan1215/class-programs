#include <stdio.h>

void stringCopy(char dest[], const char src[]) {
    int i = 0;
    while (src[i] != '\0') {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';
}

int main() {
    char source[100], destination[100];
    printf("Enter source string: ");
    scanf(" %[^\n]", source);

    stringCopy(destination, source);
    printf("Copied string: %s\n", destination);
    return 0;
}
