#include <stdio.h>
#include <string.h>

int main(void) {
    char buf[100];

    printf("Enter a sentence: ");
    if (fgets(buf, sizeof(buf), stdin) != NULL) {
        size_t raw_len = strlen(buf);
        buf[strcspn(buf, "\n")] = '\0'; // strip trailing newline if present
        size_t clean_len = strlen(buf);

        printf("With newline: %zu | Without newline: %zu\n", raw_len, clean_len);
    }
    return 0;
}
