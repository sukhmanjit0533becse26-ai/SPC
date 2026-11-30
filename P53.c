#include <stdio.h>

struct Distance {
    int feet;
    float inch;
};

int main() {
    struct Distance d = {5, 8.5};
    printf("Distance = %d feet %.1f inches\n", d.feet, d.inch);
    return 0;
}
