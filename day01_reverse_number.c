/*
 * Day 1: Reverse a number
 * Example: input 12345 -> output 54321
 */
#include <stdio.h>

int main(void) {
    long long n, reversed = 0;
    printf("Enter a number: ");
    if (scanf("%lld", &n) != 1) return 1;
    long long original = n;
    while (n != 0) {
        reversed = reversed * 10 + (n % 10);
        n /= 10;
    }
    printf("Reverse of %lld is %lld\n", original, reversed);
    return 0;
}
