#include <stdio.h>

int extVar = 100; // extern variable

void demo() {
    auto int a = 1;     // auto variable
    static int s = 1;   // static variable
    register int r = 5; // register variable

    a++;
    s++;
    r++;
    printf("auto=%d, static=%d, register=%d\n", a, s, r);
}

int main() {
    extern int extVar;
    printf("extern = %d\n", extVar);
    demo();
    demo();
    demo();
    return 0;
}
