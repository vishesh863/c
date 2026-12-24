/*
 * Day 7: Count vowels in a string
 * Example: input "hello bhai" -> 4 vowels
 */
#include <stdio.h>
#include <ctype.h>

int main(void) {
    char text[200];
    int vowels = 0;
    printf("Enter text: ");
    if (!fgets(text, sizeof(text), stdin)) return 1;
    for (int i = 0; text[i] != '\0'; i++) {
        char c = (char)tolower((unsigned char)text[i]);
        if (c=='a' || c=='e' || c=='i' || c=='o' || c=='u') vowels++;
    }
    printf("Vowels: %d\n", vowels);
    return 0;
}
