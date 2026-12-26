#include <stdio.h>

int main() {
    int num = 25;
    int *ptr = &num;

    printf("Value of num: %d\n", num);
    printf("Address of num: %p\n", (void*)&num);
    printf("Pointer ptr stores address: %p\n", (void*)ptr);
    printf("Value accessed via pointer (*ptr): %d\n", *ptr);

    *ptr = 50; // Modifying value using pointer
    printf("Updated value of num: %d\n", num);

    return 0;
}
