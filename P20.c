#include <stdio.h>

int main() {
    char grade = 'A';
    switch (grade) {
        case 'A': printf("Excellent\n"); break;
        case 'B': printf("Very Good\n"); break;
        case 'C': printf("Good\n"); break;
        default:  printf("Needs Improvement\n");
    }
    return 0;
}
