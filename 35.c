#include <stdio.h>

float add(float a, float b) { return a + b; }
float subtract(float a, float b) { return a - b; }
float multiply(float a, float b) { return a * b; }
float divide(float a, float b) { return b != 0 ? a / b : 0; }

int main() {
    int choice;
    float num1, num2;

    printf("1. Add  2. Subtract  3. Multiply  4. Divide\n");
    printf("Enter choice: ");
    scanf("%d", &choice);
    printf("Enter two numbers: ");
    scanf("%f %f", &num1, &num2);

    switch (choice) {
        case 1: printf("Result: %.2f\n", add(num1, num2)); break;
        case 2: printf("Result: %.2f\n", subtract(num1, num2)); break;
        case 3: printf("Result: %.2f\n", multiply(num1, num2)); break;
        case 4: 
            if (num2 == 0) printf("Error: Division by zero\n");
            else printf("Result: %.2f\n", divide(num1, num2)); 
            break;
        default: printf("Invalid choice\n");
    }
    return 0;
}
