#include <stdio.h>
#include <math.h>

int main() {
    double u = 10, a = 3, t = 5, b = 16, c = 2, p = 12;
    double V = u + a * t;
    double S = u * t + 0.5 * a * t * t;
    double T = 2 * a + sqrt(b) + 9 * c;
    double H = sqrt(b * b + p * p);
    printf("V = %.2lf, S = %.2lf\n", V, S);
    printf("T = %.2lf, H = %.2lf\n", T, H);
    return 0;
}
