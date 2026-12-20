/*
 * Day 3: Print the Fibonacci series
 * Example: input 7 -> output 0 1 1 2 3 5 8
 */
#include <stdio.h>

int main(void) {
    int terms;
    long long a = 0, b = 1;
    printf("How many terms? ");
    if (scanf("%d", &terms) != 1 || terms < 0) return 1;
    for (int i = 0; i < terms; i++) {
        printf("%lld%s", a, i + 1 == terms ? "\n" : " ");
        long long next = a + b;
        a = b;
        b = next;
    }
    return 0;
}
