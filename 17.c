#include <stdio.h>
#include <math.h>

int main() {
    double radius, area;


    printf("Enter the radius of the circle: ");
    scanf("%lf", &radius);

    
    if (radius < 0) {
        printf("Radius cannot be negative.\n");
        return 1;
    }

  
    area = M_PI * radius * radius;

    
    printf("Area of the circle: %.2lf\n", area);

    return 0;
}
