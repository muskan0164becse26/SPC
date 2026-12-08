#include <stdio.h>
#include <math.h>

int main() {
    double u = 10.0, a = 2.0, t = 4.0;
    double b = 9.0, c = 2.0, p = 12.0;

    double V = u + a * t;
    double S = u * t + 0.5 * a * t * t;
    double T = 2 * a + sqrt(b) + 9 * c;
    double H = sqrt(b * b + p * p);

    printf("(i) V = %.2lf\n", V);
    printf("(ii) S = %.2lf\n", S);
    printf("(iii) T = %.2lf\n", T);
    printf("(iv) H = %.2lf\n", H);
    return 0;
}
