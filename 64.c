#include <stdio.h>

int main() {
    char str1[100], str2[100], result[200];
    int i = 0, j = 0, flag = 0;

    // Input two strings
    printf("Enter the first string: ");
    scanf("%s", str1);

    printf("Enter the second string: ");
    scanf("%s", str2);

    // i) Comparison of two strings
    while (str1[i] != '\0' || str2[i] != '\0') {
        if (str1[i] != str2[i]) {
            flag = 1;
            break;
        }
        i++;
    }

    printf("\n--- String Comparison ---\n");
    if (flag == 0) {
        printf("The strings are equal.\n");
    } else {
        printf("The strings are not equal.\n");
    }

    // ii) Concatenation of two strings
    i = 0;
    // Copy first string into result
    while (str1[i] != '\0') {
        result[i] = str1[i];
        i++;
    }

    // Append second string into result
    while (str2[j] != '\0') {
        result[i] = str2[j];
        i++;
        j++;
    }
    result[i] = '\0'; // Add null terminator at the end

    printf("\n--- String Concatenation ---\n");
    printf("Concatenated string: %s\n", result);

    return 0;
}
