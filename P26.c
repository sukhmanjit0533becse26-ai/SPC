#include <stdio.h>

int main() {
    int n = 121, temp = n, rev = 0;
    while (temp != 0) {
        rev = rev * 10 + (temp % 10);
        temp = temp / 10;
    }
    printf("Reverse = %d\n", rev);
    if (n == rev) printf("Palindrome\n");
    else printf("Not Palindrome\n");
    return 0;
}
