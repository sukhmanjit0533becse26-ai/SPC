#include <stdio.h>

struct Distance {
    int feet;
    float inch;
};

int main() {
    struct Distance d1 = {5, 8.0}, d2 = {4, 6.5}, sum;
    sum.feet = d1.feet + d2.feet;
    sum.inch = d1.inch + d2.inch;
    if (sum.inch >= 12.0) {
        sum.feet += 1;
        sum.inch -= 12.0;
    }
    printf("Total = %d feet %.1f inches\n", sum.feet, sum.inch);
    return 0;
}
