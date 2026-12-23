/*
 * Day 6: Binary search in a sorted array
 * Example: array 2 5 8 12 16, search 12 -> found at index 3
 */
#include <stdio.h>

int main(void) {
    int a[] = {2, 5, 8, 12, 16, 23, 38, 56, 72, 91};
    int n = (int)(sizeof(a) / sizeof(a[0])), target;
    printf("Array: ");
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\nEnter number to search: ");
    if (scanf("%d", &target) != 1) return 1;
    int low = 0, high = n - 1, found = -1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (a[mid] == target) { found = mid; break; }
        if (a[mid] < target) low = mid + 1; else high = mid - 1;
    }
    if (found >= 0) printf("%d found at index %d\n", target, found);
    else printf("%d not found\n", target);
    return 0;
}
