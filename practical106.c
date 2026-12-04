/*
Aim: Profit and Loss
If cost and selling price of an item is entered through the keyboard. Write a program to find
how much profit/ loss is made on that item.
Output Format:
Print "Profit" in the first line and profit amount in the second line if profit is made,
"Loss" in the first line and loss amount in the second line for loss and
"No Profit No Loss" otherwise.
*/

#include <stdio.h>

int main() {
    int cp, sp;
    if (scanf("%d %d", &cp, &sp) == 2) {
        if (sp > cp) {
            printf("Profit\n");
            printf("%d\n", sp - cp);
        } else if (cp > sp) {
            printf("Loss\n");
            printf("%d\n", cp - sp);
        } else {
            printf("No Profit No Loss\n");
        }
    }
    return 0;
}
