#include <stdio.h>

int findMax(int a, int b, int c) {
    if (a >= b && a >= c) return a;
    else if (b >= a && b >= c) return b;
    else return c;
}

int main() {
    printf("Max = %d\n", findMax(12, 45, 30));
    return 0;
}
