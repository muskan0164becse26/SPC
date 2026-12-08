#include <stdio.h>

int main() {
    // (a) First 10 Fibonacci numbers
    int a = 0, b = 1, next;
    printf("(a) First 10 Fibonacci numbers: ");
    for (int i = 1; i <= 10; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }

    // (b) Sum of even numbers till N
    int n = 10, evenSum = 0;
    for (int i = 2; i <= n; i += 2) {
        evenSum += i;
    }
    printf("\n(b) Sum of even numbers till %d = %d\n", n, evenSum);

    // (c) break, continue, goto in a loop
    printf("(c) Using continue (skip 2) and goto (stop at 5): ");
    for (int i = 1; i <= 10; i++) {
        if (i == 2) continue;
        if (i == 5) goto stop;
        printf("%d ", i);
    }
stop:
    printf("\nStopped using goto.\n");
    return 0;
}
