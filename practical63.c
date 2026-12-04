/*
Aim: Online Coding Contest Qualification
A college is selecting students for the next round of a coding contest. Write a C program that
reads:
- Problems solved: an integer from 0 to 5.
- Total completion time: a positive integer in minutes.
- Penalty count: a non-negative integer.
Apply the following rules:
- Problems solved = 5: Time <= 90 minutes and penalties == 0 -> Direct finalist; otherwise -> Qualified
- Problems solved = 4: Time <= 120 minutes and penalties <= 2 -> Qualified; otherwise -> Waitlisted
- Problems solved = 3: Penalties == 0 -> Waitlisted; Penalties > 0 -> Not qualified
- Problems solved = 0-2: Not qualified
Print Invalid input if any value is outside its permitted range.
*/

#include <stdio.h>

int main() {
    int solved, time_min, penalties;
    if (scanf("%d %d %d", &solved, &time_min, &penalties) != 3) {
        printf("Invalid input\n");
        return 0;
    }
    if (solved < 0 || solved > 5 || time_min <= 0 || penalties < 0) {
        printf("Invalid input\n");
        return 0;
    }
    if (solved == 5) {
        if (time_min <= 90 && penalties == 0) {
            printf("Direct finalist\n");
        } else {
            printf("Qualified\n");
        }
    } else if (solved == 4) {
        if (time_min <= 120 && penalties <= 2) {
            printf("Qualified\n");
        } else {
            printf("Waitlisted\n");
        }
    } else if (solved == 3) {
        if (penalties == 0) {
            printf("Waitlisted\n");
        } else {
            printf("Not qualified\n");
        }
    } else {
        printf("Not qualified\n");
    }
    return 0;
}
