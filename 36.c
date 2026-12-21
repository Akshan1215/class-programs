#include <stdio.h>

int reverseNumber(int n) {
    int rev = 0;
    while (n != 0) {
        rev = rev * 10 + (n % 10);
        n /= 10;
    }
    return rev;
}

int main() {
    int num;
    printf("Enter an integer: ");
    scanf("%d", &num);

    int reversed = reverseNumber(num);
    printf("Reversed Number: %d\n", reversed);

    if (num == reversed) {
        printf("%d is a Palindrome.\n", num);
    } else {
        printf("%d is not a Palindrome.\n", num);
    }
    return 0;
}
