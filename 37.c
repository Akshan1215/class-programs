#include <stdio.h>

int findMax(int arr[], int size) {
    int max = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}

int main() {
    int arr[] = {45, 12, 89, 34, 67};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Largest element in the array: %d\n", findMax(arr, n));
    return 0;
}
