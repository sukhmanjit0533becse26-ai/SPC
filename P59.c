#include <stdio.h>
#include <string.h>

int main() {
    char s1[30] = "Chitkara", s2[] = " University", s3[30];
    strcpy(s3, s1);
    printf("Copied = %s, Length = %lu\n", s3, strlen(s3));
    strcat(s1, s2);
    printf("Joined = %s\n", s1);
    return 0;
}
