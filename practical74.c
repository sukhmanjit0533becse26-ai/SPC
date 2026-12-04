/*
Aim: Reverse Each Word of a Sentence
Write a C program that reads a sentence into a character array and reverses each word in
place, keeping the words in their original order. Words are separated by single spaces.
*/

#include <stdio.h>
#include <string.h>

int main() {
    char str[205];
    if (scanf("%[^\n]", str) != 1) {
        return 0;
    }
    int len = (int)strlen(str);
    int start = 0;
    for (int i = 0; i <= len; i++) {
        if (str[i] == ' ' || str[i] == '\0') {
            int left = start;
            int right = i - 1;
            while (left < right) {
                char temp = str[left];
                str[left] = str[right];
                str[right] = temp;
                left++;
                right--;
            }
            start = i + 1;
        }
    }
    printf("%s\n", str);
    return 0;
}
