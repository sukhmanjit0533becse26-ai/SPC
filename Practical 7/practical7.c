#include <stdio.h>

int main() {
    int a = 10, b = 5;
    printf("Add=%d Sub=%d Mul=%d Div=%d\n", a + b, a - b, a * b, a / b);
    printf("a>b: %d, Logical AND: %d\n", a > b, (a > 5 && b < 10));
    a += 2;
    printf("After +=2: %d, ++a: %d, --b: %d\n", a, ++a, --b);
    printf("Bitwise AND=%d, OR=%d\n", a & b, a | b);
    return 0;
}
