#include <stdio.h>
#include <string.h>

int main(void) {
    const char *text = "Hello, C!";
    size_t len = strlen(text);

    printf("Length: %zu\n", len); // 9
    return 0;
}
