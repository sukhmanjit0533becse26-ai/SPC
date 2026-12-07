#include <stdio.h>

int main() {
    char ch = 'e';
    int n = -8;
    switch (ch) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            printf("%c is a Vowel\n", ch); break;
        default:
            printf("%c is a Consonant\n", ch);
    }
    switch (n > 0) {
        case 1: printf("%d is Positive\n", n); break;
        case 0:
            switch (n < 0) {
                case 1: printf("%d is Negative\n", n); break;
                case 0: printf("Zero\n"); break;
            }
    }
    return 0;
}
