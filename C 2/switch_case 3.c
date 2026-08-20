#include <stdio.h>

int main() {
    int n;
    float side, base, height, radius, length, breadth, area;

    printf("Choose a shape:\n");
    printf("1. Square\n");
    printf("2. Triangle\n");
    printf("3. Circle\n");
    printf("4. Rectangle\n");

    printf("Enter your choice (1-4): ");
    scanf("%d", &n);

    switch(n) {
        case 1:
            printf("Enter the side of the square: ");
            scanf("%f", &side);
            area = side * side;
            printf("Area of Square = %.2f\n", area);
            break;

        case 2:
            printf("Enter the base of the triangle: ");
            scanf("%f", &base);
            printf("Enter the height of the triangle: ");
            scanf("%f", &height);
            area = 0.5 * base * height;
            printf("Area of Triangle = %.2f\n", area);
            break;

        case 3:
            printf("Enter the radius of the circle: ");
            scanf("%f", &radius);
            area = 3.14 * radius * radius;
            printf("Area of Circle = %.2f\n", area);
            break;

        case 4:
            printf("Enter the length of the rectangle: ");
            scanf("%f", &length);
            printf("Enter the breadth of the rectangle: ");
            scanf("%f", &breadth);
            area = length * breadth;
            printf("Area of Rectangle = %.2f\n", area);
            break;

        default:
            printf("Invalid Choice!\n");
    }

    return 0;
}
