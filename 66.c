#include <stdio.h>

// Function declarations
void removeNewline(char str[]);
int compareStrings(char str1[], char str2[]);
void concatenateStrings(char str1[], char str2[], char result[]);

int main() {
    char str1[100], str2[100], result[200];

    printf("Enter the first string: ");
    fgets(str1, sizeof(str1), stdin);
    removeNewline(str1);

    printf("Enter the second string: ");
    fgets(str2, sizeof(str2), stdin);
    removeNewline(str2);

    // i) Call function for string comparison
    printf("\n--- String Comparison ---\n");
    if (compareStrings(str1, str2) == 0) {
        printf("The strings are equal.\n");
    } else {
        printf("The strings are not equal.\n");
    }

    // ii) Call function for string concatenation
    concatenateStrings(str1, str2, result);
    printf("\n--- String Concatenation ---\n");
    printf("Concatenated string: %s\n", result);

    return 0;
}

// Helper function to remove trailing newline captured by fgets
void removeNewline(char str[]) {
    int i = 0;
    while (str[i] != '\0') {
        if (str[i] == '\n') {
            str[i] = '\0';
            break;
        }
        i++;
    }
}

// Function to compare two strings
int compareStrings(char str1[], char str2[]) {
    int i = 0;
    while (str1[i] != '\0' || str2[i] != '\0') {
        if (str1[i] != str2[i]) {
            return 1; // Strings are not equal
        }
        i++;
    }
    return 0; // Strings are equal
}

// Function to concatenate two strings
void concatenateStrings(char str1[], char str2[], char result[]) {
    int i = 0, j = 0;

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

    result[i] = '\0'; // Terminate with null character
}
