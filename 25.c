#include <stdio.h>

int main() {
    int matrix[3][4] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };

    int height = sizeof(matrix) / sizeof(matrix[0]);
    int width = sizeof(matrix[0]) / sizeof(matrix[0][0]);

    printf("Height (Rows): %d\n", height);
    printf("Width (Columns): %d\n", width);

    return 0;
}
