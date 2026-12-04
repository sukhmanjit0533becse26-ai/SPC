/*
Aim: Most Frequent Character in a String
Write a C program that reads a word made of lowercase letters into a character array and
finds the character that occurs the most times. If two or more characters have the same
highest frequency, print the one that comes first alphabetically. Use an integer array of size
26 to store the frequencies.
*/

#include <stdio.h>

int main() {
    char word[1005];
    int freq[26] = {0};
    if (scanf("%1000s", word) != 1) {
        return 0;
    }
    for (int i = 0; word[i] != '\0'; i++) {
        if (word[i] >= 'a' && word[i] <= 'z') {
            freq[word[i] - 'a']++;
        }
    }
    int max_freq = 0;
    char best_char = 'a';
    for (int i = 0; i < 26; i++) {
        if (freq[i] > max_freq) {
            max_freq = freq[i];
            best_char = (char)('a' + i);
        }
    }
    printf("%c %d\n", best_char, max_freq);
    return 0;
}
