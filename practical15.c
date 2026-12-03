#include <stdio.h>

int main() {
    char ch;
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    switch (ch) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            printf("Vowel\n");
            break;
        default:
            printf("Consonant\n");
    }

    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    int sign = (num > 0) - (num < 0);
    switch (sign) {
        case 1:  printf("Positive\n"); break;
        case -1: printf("Negative\n"); break;
        case 0:  printf("Zero\n"); break;
    }

    return 0;
}
