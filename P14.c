#include <stdio.h>

int main() {
    int a = 6, b = 3;
    a += 4;
    printf("a after +=4: %d\n", a);
    printf("++a = %d, --b = %d\n", ++a, --b);
    printf("AND=%d OR=%d XOR=%d\n", a & b, a | b, a ^ b);
    return 0;
}
