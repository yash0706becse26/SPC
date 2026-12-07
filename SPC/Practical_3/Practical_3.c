#include <stdio.h>
 
#define PI 3.14
#define CIRCLE_AREA(radius) (PI * radius * radius)
 
int main() {
    float r = 5.0;
    float area = CIRCLE_AREA(r);
    // area = 0.0; (ignored by compiler)
    printf("Radius = %.2f\n", r);
    printf("Area of Circle = %.2f\n", area);
    return 0;
}