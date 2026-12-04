/*
Aim: Operator Associativity
When operators of the same precedence appear together, associativity decides the order of
evaluation. Write a C program that reads three integers a, b and c and prints the following,
one per line. Write each expression exactly as shown, without parentheses:
1. a / b * c
2. a - b - c
3. a % b * c
4. The value of a after executing the statement a -= b -= c;
*/

#include <stdio.h>

int main() {
    int a, b, c;
    if (scanf("%d %d %d", &a, &b, &c) == 3) {
        printf("%d\n", a / b * c);
        printf("%d\n", a - b - c);
        printf("%d\n", a % b * c);
        a -= b -= c;
        printf("%d\n", a);
    }
    return 0;
}
