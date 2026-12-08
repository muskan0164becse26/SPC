#include <stdio.h>

long long factorial(int n) {
    long long fact = 1;
    for (int i = 1; i <= n; i++)
        fact *= i;
    return fact;
}

int isPrime(int n) {
    if (n <= 1) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

void swap(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main() {
    int num = 5, a = 10, b = 20;

    printf("(a) Factorial of %d = %lld\n", num, factorial(num));
    printf("(b) %d is %s\n", num, isPrime(num) ? "Prime" : "Not Prime");
    swap(&a, &b);
    printf("(c) After swap: a = %d, b = %d\n", a, b);
    return 0;
}
