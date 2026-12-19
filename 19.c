#include <stdio.h>

int main() {
    double length, width, area;

    printf("Enter the length of the rectangle: ");
    scanf("%lf", &length);

    printf("Enter the width of the rectangle: ");
    scanf("%lf", &width);

    if (length < 0 || width < 0) {
        printf("Length and width cannot be negative.\n");
        return 1;
    }

    area = length * width;

    printf("Area of the rectangle: %.2lf\n", area);

    return 0;
}
