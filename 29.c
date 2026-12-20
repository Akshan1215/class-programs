#include <stdio.h>

int main() {
    char str[] = "Hello";
    char *ptr = str;

    printf("String using pointer: ");
    while (*ptr != '\0') {
        printf("%c", *ptr);
        ptr++;
    }
    printf("\n");

    return 0;
}
