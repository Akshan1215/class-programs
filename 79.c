#include <stdio.h>

int binarySearch(int arr[], int low, int high, int key);

int main() {
    int n, key, arr[100];
    printf("Enter number of sorted elements: ");
    scanf("%d", &n);

    printf("Enter %d elements in ascending order:\n", n);
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);

    printf("Enter element to search: ");
    scanf("%d", &key);

    int pos = binarySearch(arr, 0, n - 1, key);
    if (pos != -1)
        printf("Element found at index %d (Position %d).\n", pos, pos + 1);
    else
        printf("Element not found.\n");

    return 0;
}

int binarySearch(int arr[], int low, int high, int key) {
    if (low > high) return -1;

    int mid = low + (high - low) / 2;
    if (arr[mid] == key) return mid;
    if (key < arr[mid]) return binarySearch(arr, low, mid - 1, key);
    return binarySearch(arr, mid + 1, high, key);
}
