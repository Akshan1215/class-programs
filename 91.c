#include <stdio.h>
#include <stdlib.h>

int main() {
    int n = 4;
    int *ptr = (int *)malloc(n * sizeof(int));

    if (ptr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        ptr[i] = (i + 1) * 10;
    }

    printf("Dynamically allocated elements: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(ptr + i));
    }
    printf("\n");

    free(ptr);
    return 0;
}
