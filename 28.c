#include <stdio.h>

int main() {
    int number = 42;
    int *ptr = &number;

    printf("Value of number: %d\n", number);
    printf("Memory address of number: %p\n", (void*)&number);
    printf("Address stored in ptr: %p\n", (void*)ptr);
    printf("Value pointed to by ptr: %d\n\n", *ptr);

    *ptr = 100;
    printf("New value of number after modifying *ptr: %d\n", number);

    return 0;
}
