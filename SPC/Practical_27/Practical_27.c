#include <stdio.h>
 
struct LengthDistance {
    int feet;
    float inch;
};
 
int main() {
    struct LengthDistance dist1 = {6, 9.5};
    struct LengthDistance dist2 = {4, 5.0};
    struct LengthDistance total;
 
    total.feet = dist1.feet + dist2.feet;
    total.inch = dist1.inch + dist2.inch;
 
    if (total.inch >= 12.0) {
        total.inch -= 12.0;
        total.feet++;
    }
 
    printf("Measurement 1: %d ft %.1f in\n", dist1.feet, dist1.inch);
    printf("Measurement 2: %d ft %.1f in\n", dist2.feet, dist2.inch);
    printf("Total Sum    : %d ft %.1f in\n", total.feet, total.inch);
    return 0;
}