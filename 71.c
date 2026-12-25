#include <stdio.h>

long factorial(int n) {
    if (n == 0 || n == 1) return 1;
    return n * factorial(n - 1);
}

int main() {
    printf("Factorial of 5 = %ld\n", factorial(5));
    return 0;
}
