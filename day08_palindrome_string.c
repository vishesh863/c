/*
 * Day 8: Palindrome string
 * Example: input "madam" -> madam is a palindrome
 */
#include <stdio.h>
#include <string.h>

int main(void) {
    char s[100];
    printf("Enter a string: ");
    if (!fgets(s, sizeof(s), stdin)) return 0;
    s[strcspn(s, "\n")] = '\0';

    int i = 0;
    int j = (int)strlen(s) - 1;
    int ok = 1;
    while (i < j) {
        if (s[i++] != s[j--]) ok = 0;
    }

    printf("%s is %sa palindrome\n", s, ok ? "" : "not ");
    return 0;
}
