#include <stdio.h>

void readMatrix(int rows, int cols, int mat[rows][cols]) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &mat[i][j]);
        }
    }
}

void displayMatrix(int rows, int cols, int mat[rows][cols]) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d\t", mat[i][j]);
        }
        printf("\n");
    }
}

void addMatrices(int rows, int cols, int a[rows][cols], int b[rows][cols], int sum[rows][cols]) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            sum[i][j] = a[i][j] + b[i][j];
        }
    }
}

int main() {
    int r, c;
    printf("Enter number of rows and columns: ");
    scanf("%d %d", &r, &c);

    int matA[r][c], matB[r][c], result[r][c];

    printf("Enter elements of Matrix A:\n");
    readMatrix(r, c, matA);

    printf("Enter elements of Matrix B:\n");
    readMatrix(r, c, matB);

    addMatrices(r, c, matA, matB, result);

    printf("\nSum of the two matrices:\n");
    displayMatrix(r, c, result);

    return 0;
}
