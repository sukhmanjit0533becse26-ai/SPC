#include <stdio.h>

int main() {
    int a = 10, b = 5;
    printf("Add=%d Sub=%d Mul=%d Div=%d Mod=%d\n", a+b, a-b, a*b, a/b, a%b);
    printf("a>b: %d, a==b: %d\n", a > b, a == b);
    printf("Logical AND: %d, Logical OR: %d\n", (a > 5 && b < 10), (a < 5 || b < 10));
    return 0;
}
