/*
 * Day 2: Check whether a number is prime
 * Example: input 29 -> output "29 is prime"
 */
#include <stdio.h>

int main(void) {
    int n, is_prime = 1;
    printf("Enter a number: ");
    if (scanf("%d", &n) != 1) return 1;
    if (n < 2) is_prime = 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) { is_prime = 0; break; }
    }
    printf("%d is %sprime\n", n, is_prime ? "" : "not ");
    return 0;
}
