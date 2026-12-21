/*
 * Day 4: Check for an Armstrong number
 * Example: input 153 -> 1^3 + 5^3 + 3^3 = 153, so it is Armstrong
 */
#include <stdio.h>

int main(void) {
    int n, temp, digits = 0, sum = 0;
    printf("Enter a number: ");
    if (scanf("%d", &n) != 1 || n < 0) return 1;
    temp = n;
    while (temp != 0) { digits++; temp /= 10; }
    if (digits == 0) digits = 1;
    temp = n;
    while (temp != 0) {
        int d = temp % 10, power = 1;
        for (int i = 0; i < digits; i++) power *= d;
        sum += power;
        temp /= 10;
    }
    printf("%d is %san Armstrong number\n", n, sum == n ? "" : "not ");
    return 0;
}
