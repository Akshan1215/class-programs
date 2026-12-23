#include <stdio.h>

size_t my_strlen(const char *s) {
    size_t count = 0;
    while (s[count] != '\0') {
        count++;
    }
    return count;
}

int main(void) {
    printf("%zu\n", my_strlen(""));          // 0
    printf("%zu\n", my_strlen("Karnataka")); // 9
    return 0;
}
