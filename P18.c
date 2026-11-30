#include <stdio.h>
#include <math.h>

int main() {
    double a = 3, b = 16, c = 2, p = 12, T, H;
    T = 2 * a + sqrt(b) + 9 * c;
    H = sqrt(b * b + p * p);
    printf("T = %.2lf\n", T);
    printf("H = %.2lf\n", H);
    return 0;
}
