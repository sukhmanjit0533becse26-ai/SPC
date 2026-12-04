/*
Aim: ATM PIN Verification Using do-while
An ATM allows at most 3 attempts to enter the correct PIN. Read the correct PIN, followed
by the PINs the user enters. Using a do-while loop, keep reading entered PINs until either the
correct PIN is entered or 3 attempts have been used. Stop reading as soon as one of these
happens.
*/

#include <stdio.h>

int main() {
    int correctPIN;
    int enteredPIN;
    int attempts = 0;
    int success = 0;
    if (scanf("%d", &correctPIN) != 1) {
        return 0;
    }
    do {
        if (scanf("%d", &enteredPIN) != 1) {
            break;
        }
        attempts++;
        if (enteredPIN == correctPIN) {
            success = 1;
            break;
        }
    } while (attempts < 3);

    if (success) {
        printf("Access Granted in %d attempt(s)\n", attempts);
    } else {
        printf("Card Blocked\n");
    }
    return 0;
}
