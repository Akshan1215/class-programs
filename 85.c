#include <stdio.h>

void reverseArray(int *arr, int n);
void printArray(int *arr, int n);

int main() {
    int n, arr[100];
    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);

    reverseArray(arr, n);
    printf("Reversed array: ");
    printArray(arr, n);

    return 0;
}

void reverseArray(int *arr, int n) {
    int *start = arr;
    int *end = arr + n - 1;
    while (start < end) {
        int temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }
}

void printArray(int *arr, int n) {
    for (int i = 0; i < n; i++) printf("%d ", *(arr + i));
    printf("\n");
}
