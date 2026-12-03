#include <stdio.h>
#include <math.h>

int main() {
    float u = 5.0, a = 2.0, t = 3.0, b = 3.0, c = 1.0, p = 4.0;

    float V = u + a * t;
    float S = u * t + 0.5 * a * t * t;
    float T = 2 * a + b + 9 * c;
    float H = sqrt(b * b + p * p);

    printf("V = %.2f\n", V);
    printf("S = %.2f\n", S);
    printf("T = %.2f\n", T);
    printf("H = %.2f\n", H);

    return 0;
}
