#include <stdio.h>

int arraySum(int arr[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }
    return sum;
}

int main() {
    int nums[] = {10, 20, 30, 40};
    printf("Array Sum = %d\n", arraySum(nums, 4));
    return 0;
}
