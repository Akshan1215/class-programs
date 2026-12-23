#include <stdio.h>

int main(void) {
    const char *str = "Pointer length";
    const char *p = str;

    while (*p != '\0') {
        p++;
    }

    printf("Length: %zu\n", (size_t)(p - str)); // 14
    return 0;
}
