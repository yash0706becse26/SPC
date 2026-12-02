#include <stdio.h>

int main() {
    float u, a, t, b, c, p;
    float v, s, T, H;

    printf("Enter u, a, t: ");
    scanf("%f %f %f", &u, &a, &t);

    printf("Enter b, c, p: ");
    scanf("%f %f %f", &b, &c, &p);

    v = u + a * t;
    s = u * t + 0.5 * a * t * t;
    T = (b + c) / 2;
    H = b * c / p;

    printf("\n(i) V = %.2f\n", v);
    printf("(ii) S = %.2f\n", s);
    printf("(iii) T = %.2f\n", T);
    printf("(iv) H = %.2f\n", H);

    return 0;
}
