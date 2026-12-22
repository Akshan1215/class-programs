#include <stdio.h>

int isPalindrome(const char str[]) {
    int len = 0;
    while (str[len] != '\0') {
        len++;
    }

    int start = 0, end = len - 1;
    while (start < end) {
        if (str[start] != str[end]) {
            return 0;
        }
        start++;
        end--;
    }
    return 1;
}

int main() {
    char str[100];
    printf("Enter a word: ");
    scanf("%s", str);

    if (isPalindrome(str)) {
        printf("%s is a Palindrome.\n", str);
    } else {
        printf("%s is not a Palindrome.\n", str);
    }
    return 0;
}
