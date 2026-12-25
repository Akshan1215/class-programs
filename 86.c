#include <stdio.h>
#include <stdlib.h>
#include <math.h>

float calculateMean(float *data, int n);
float calculateStdDev(float *data, int n, float mean);

int main() {
    int n;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    float *data = (float *)malloc(n * sizeof(float));
    if (data == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    printf("Enter %d numbers:\n", n);
    for (int i = 0; i < n; i++) scanf("%f", &data[i]);

    float mean = calculateMean(data, n);
    float stdDev = calculateStdDev(data, n, mean);

    printf("Mean = %.2f\n", mean);
    printf("Standard Deviation = %.2f\n", stdDev);

    free(data);
    return 0;
}

float calculateMean(float *data, int n) {
    float sum = 0.0;
    for (int i = 0; i < n; i++) sum += data[i];
    return sum / n;
}

float calculateStdDev(float *data, int n, float mean) {
    float sumSqDiff = 0.0;
    for (int i = 0; i < n; i++) {
        sumSqDiff += pow(data[i] - mean, 2);
    }
    return sqrt(sumSqDiff / n);
}
