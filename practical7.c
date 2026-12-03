#include <stdio.h>

int main() {
    int a = 10, b = 3;
    int x = a;

    printf("Arithmetic: + %d, - %d, * %d, / %d, %% %d\n",
           a + b, a - b, a * b, a / b, a % b);

    printf("Relational: a==b %d, a!=b %d, a>b %d, a<b %d\n",
           a == b, a != b, a > b, a < b);

    printf("Logical: (a>5 && b>0) %d, (a<5 || b>0) %d, !(a==b) %d\n",
           (a > 5 && b > 0), (a < 5 || b > 0), !(a == b));

    x += 2;
    printf("Assignment (x += 2): %d\n", x);

    printf("Increment/Decrement: a++ = %d, now a = %d, --b = %d\n",
           a++, a, --b);

    printf("Bitwise: a&b = %d, a|b = %d, a^b = %d, a<<1 = %d, a>>1 = %d\n",
           a & b, a | b, a ^ b, a << 1, a >> 1);

    return 0;
}
