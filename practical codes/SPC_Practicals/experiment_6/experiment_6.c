#include <stdio.h>

int main() {
    short int s = 15;
    int i = 200;
    long int l = 123456L;
    unsigned int u = 90U;
    float f = 10.5f;
    double d = 45.75;
    char c = 'M';

    printf("Size of char       : %zu byte\n", sizeof(c));
    printf("Size of short int : %zu bytes\n", sizeof(s));
    printf("Size of int      : %zu bytes\n", sizeof(i));
    printf("Size of long int : %zu bytes\n", sizeof(l));
    printf("Size of unsigned int : %zu bytes\n", sizeof(u));
    printf("Size of float     : %zu bytes\n", sizeof(f));
    printf("Size of double       : %zu bytes\n", sizeof(d));

    printf("\nSample Arithmetic: i + s = %d, d * 2 = %.2lf\n", i + s, d * 2);
    return 0;
}
