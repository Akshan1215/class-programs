#include <stdio.h>

int main(void) {
    char str[] = "Programming";
    size_t i = 0;

    while (str[i] != '\0') {
        i++;
    }

    printf("Length: %zu\n", i); // 11
    return 0;
}
