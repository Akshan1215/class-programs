#include <stdio.h>

int stringLengthPtr(const char *str) {
    int count = 0;
    while (*str != '\0') {
        count++;
        str++;
    }
    return count;
}

int main() {
    char text[100];
    printf("Enter a string: ");
    scanf(" %[^\n]", text);

    printf("Length: %d\n", stringLengthPtr(text));
    return 0;
}
