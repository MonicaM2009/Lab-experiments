#include <stdio.h>

#define PI 3.14159
#define CIRCLE_AREA(r) (PI * (r) * (r))
#define RECTANGLE_PERIMETER(l, b) (2 * ((l) + (b)))

int main()
{
    float radius, length, breadth;
    float area, perimeter;

    // Input for circle
    printf("Enter the radius of the circle: ");
    scanf("%f", &radius);

    // Input for rectangle
    printf("Enter the length of the rectangle: ");
    scanf("%f", &length);
    printf("Enter the breadth of the rectangle: ");
    scanf("%f", &breadth);

    // Calculate using macros
    area = CIRCLE_AREA(radius);
    perimeter = RECTANGLE_PERIMETER(length, breadth);

    printf("\nArea of circle = %f", area);
    printf("\nPerimeter of rectangle = %f", perimeter);

    return 0;
}