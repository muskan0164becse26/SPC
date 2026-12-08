#include <stdio.h>

struct Complex {
    float real;
    float imag;
};

struct Complex addComplex(struct Complex c1, struct Complex c2) {
    struct Complex res;
    res.real = c1.real + c2.real;
    res.imag = c1.imag + c2.imag;
    return res;
}

int main() {
    struct Complex n1 = {3.5f, 2.0f}, n2 = {1.5f, 4.5f}, sum;
    sum = addComplex(n1, n2);
    printf("Sum = %.1f + %.1fi\n", sum.real, sum.imag);
    return 0;
}
