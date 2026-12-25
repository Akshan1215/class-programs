#include <stdio.h>

void readMatrix(int mat[10][10], int r, int c);
void multiplyMatrices(int a[10][10], int b[10][10], int res[10][10], int r1, int c1, int c2);
void displayMatrix(int mat[10][10], int r, int c);

int main() {
    int a[10][10], b[10][10], res[10][10];
    int r1, c1, r2, c2;

    printf("Enter rows and columns for Matrix A: ");
    scanf("%d %d", &r1, &c1);
    printf("Enter rows and columns for Matrix B: ");
    scanf("%d %d", &r2, &c2);

    if (c1 != r2) {
        printf("Matrix multiplication not possible.\n");
        return 0;
    }

    printf("Matrix A:\n");
    readMatrix(a, r1, c1);
    printf("Matrix B:\n");
    readMatrix(b, r2, c2);

    multiplyMatrices(a, b, res, r1, c1, c2);
    printf("Product Matrix:\n");
    displayMatrix(res, r1, c2);

    return 0;
}

void readMatrix(int mat[10][10], int r, int c) {
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &mat[i][j]);
}

void multiplyMatrices(int a[10][10], int b[10][10], int res[10][10], int r1, int c1, int c2) {
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            res[i][j] = 0;
            for (int k = 0; k < c1; k++) {
                res[i][j] += a[i][k] * b[k][j];
            }
        }
    }
}

void displayMatrix(int mat[10][10], int r, int c) {
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) printf("%d\t", mat[i][j]);
        printf("\n");
    }
}
