/*
Aim: Armstrong Number Check
An Armstrong number is a number equal to the sum of its digits, each raised to the power of
the number of digits. For example, 153 = 1^3 + 5^3 + 3^3. Read a positive integer n. Use a
while loop to count the digits, then use loops (without the pow() function) to compute the
sum of each digit raised to that power, and decide whether n is an Armstrong number.
*/

#include <stdio.h>

int main() {
    int n, temp, count = 0;
    int sum = 0;
    if (scanf("%d", &n) != 1) {
        return 0;
    }
    temp = n;
    while (temp > 0) {
        count++;
        temp = temp / 10;
    }
    temp = n;
    while (temp > 0) {
        int digit = temp % 10;
        int power = 1;
        for (int i = 0; i < count; i++) {
            power = power * digit;
        }
        sum = sum + power;
        temp = temp / 10;
    }
    printf("Sum = %d\n", sum);
    if (sum == n) {
        printf("Armstrong Number\n");
    } else {
        printf("Not an Armstrong Number\n");
    }
    return 0;
}
