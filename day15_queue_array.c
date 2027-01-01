#include <stdio.h>
int main(void) {
    int q[5], front = 0, rear = -1;
    for (int x = 10; x <= 30; x += 10) q[++rear] = x;
    printf("Dequeued: ");
    while (front <= rear) printf("%d ", q[front++]);
    printf("\n");
    return 0;
}
