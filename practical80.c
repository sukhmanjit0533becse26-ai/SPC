/*
Aim: The Lamp Corridor
A corridor has N lamps numbered 1 to N, and all of them are OFF. N students walk through the
corridor one after another. Student i presses the switch of every lamp whose number is a
multiple of i. Pressing a switch turns an OFF lamp ON and an ON lamp OFF.
After all N students have passed, find which lamps are ON (in increasing order, separated by a
single space) and the count of lamps that are ON. Solve it using loops only, without arrays.
*/

#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }
    int count = 0;
    int first = 1;
    for (int lamp = 1; lamp <= n; lamp++) {
        int divisors = 0;
        for (int student = 1; student <= lamp; student++) {
            if (lamp % student == 0) {
                divisors++;
            }
        }
        if (divisors % 2 != 0) {
            if (!first) {
                printf(" ");
            }
            printf("%d", lamp);
            first = 0;
            count++;
        }
    }
    printf("\n%d\n", count);
    return 0;
}
