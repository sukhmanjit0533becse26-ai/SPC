/*
Aim: Calculate amount using compound interest
Write a program to calculate the amount using compound interest.
Input Format: Each test case contains three floating numbers denoting principal amount, rate and time.
Output Format: Print the amount up to 1 (one) decimal point.
*/

#include <stdio.h>
#include <math.h>

int main() {
    double amount, rate, time, principal;
    if (scanf("%lf %lf %lf", &principal, &rate, &time) != 3) {
        return 0;
    }
    amount = principal * pow(1 + rate / 100, time);
    printf("%.1f\n", amount);
    return 0;
}
