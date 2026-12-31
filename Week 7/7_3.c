#include <stdio.h>

#define PI 3.14159
#define CIRCLE_AREA(r) (PI * (r) * (r))
#define RECT_PERIMETER(l, b) (2 * ((l) + (b)))

int main()
 {
    float radius, length, breadth;

    printf("Enter radius of circle: ");
    scanf("%f", &radius);

    printf("Enter length and breadth of rectangle: ");
    scanf("%f %f", &length, &breadth);

    printf("Area of circle = %.2f\n", CIRCLE_AREA(radius));
    printf("Perimeter of rectangle = %.2f\n", RECT_PERIMETER(length, breadth));

    return 0;
 }
