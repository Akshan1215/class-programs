#include <stdio.h>

int countDigits(int n);
int power(int base, int exp);
int isArmstrong(int n);

int main() {
    int num;
    printf("Enter a positive integer: ");
    scanf("%d", &num);

    if (isArmstrong(num))
        printf("%d is an Armstrong number.\n", num);
    else
        printf("%d is NOT an Armstrong number.\n", num);

    return 0;
}

int countDigits(int n) {
    int count = 0;
    while (n != 0) {
        count++;
        n /= 10;
    }
    return count;
}

int power(int base, int exp) {
    int result = 1;
    for (int i = 0; i < exp; i++) result *= base;
    return result;
}

int isArmstrong(int n) {
    int digits = countDigits(n);
    int temp = n, sum = 0;
    while (temp != 0) {
        sum += power(temp % 10, digits);
        temp /= 10;
    }
    return (sum == n);
}
