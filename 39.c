#include <stdio.h>

void findTranspose(int rows, int cols, int mat[rows][cols], int trans[cols][rows]) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            trans[j][i] = mat[i][j];
        }
    }
}

void printMatrix(int rows, int cols, int mat[rows][cols]) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d\t", mat[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int r, c;
    printf("Enter rows and columns of the matrix: ");
    scanf("%d %d", &r, &c);

    int matrix[r][c], transpose[c][r];

    printf("Enter matrix elements:\n");
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    findTranspose(r, c, matrix, transpose);

    printf("\nOriginal Matrix:\n");
    printMatrix(r, c, matrix);

    printf("\nTranspose Matrix:\n");
    printMatrix(c, r, transpose);

    return 0;
}
