#include <stdio.h>

int stringLength(char str[]) {
    int len = 0;
    while (str[len] != '\0') {
        len++;
    }
    return len;
}

int main() {
    char word[] = "Engineering";
    printf("Length = %d\n", stringLength(word));
    return 0;
}
