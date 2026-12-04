/*
Aim: Convert days into years, weeks and days
Write a C program to input number of days from user and convert it to years, weeks and days.
You can ignore the concept of leap year in this question.
Input Format: Each test case contains an integer denoting total number of days.
Output Format: Print years, weeks and days separated by space.
*/

#include <stdio.h>

int main() {
    int days, weeks, years;
    if (scanf("%d", &days) != 1) {
        return 0;
    }
    years = days / 365;
    weeks = (days % 365) / 7;
    days = days % 365 % 7;
    printf("%d %d %d\n", years, weeks, days);
    return 0;
}
