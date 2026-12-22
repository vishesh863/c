/*
 * Day 5: Bubble sort
 * Example: 5 numbers 5 2 9 1 7 -> sorted 1 2 5 7 9
 */
#include <stdio.h>

int main(void) {
    int n;
    printf("How many numbers? ");
    if (scanf("%d", &n) != 1 || n <= 0 || n > 100) return 1;
    int a[100];
    printf("Enter %d numbers: ", n);
    for (int i = 0; i < n; i++) if (scanf("%d", &a[i]) != 1) return 1;
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - 1 - i; j++)
            if (a[j] > a[j + 1]) {
                int t = a[j]; a[j] = a[j + 1]; a[j + 1] = t;
            }
    printf("Sorted: ");
    for (int i = 0; i < n; i++) printf("%d%s", a[i], i + 1 == n ? "\n" : " ");
    return 0;
}
