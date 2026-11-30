#include <stdio.h>

int main() {
    float u = 10, a = 2, t = 5, V, S;
    V = u + a * t;
    S = u * t + 0.5 * a * t * t;
    printf("Final Velocity (V) = %.2f\n", V);
    printf("Distance (S) = %.2f\n", S);
    return 0;
}
