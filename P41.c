#include <stdio.h>

int main() {
    auto int a = 15;
    register int b = 25;
    printf("Auto = %d, Register = %d\n", a, b);
    return 0;
}
