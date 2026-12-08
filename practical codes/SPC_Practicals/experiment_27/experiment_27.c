#include <stdio.h>

struct Distance {
    int feet;
    float inch;
};

int main() {
    struct Distance d1 = {5, 9.5f}, d2 = {4, 6.5f}, sum;

    sum.feet = d1.feet + d2.feet;
    sum.inch = d1.inch + d2.inch;

    while (sum.inch >= 12.0f) {
        sum.inch -= 12.0f;
        sum.feet++;
    }

    printf("Total Distance = %d feet %.1f inches\n", sum.feet, sum.inch);
    return 0;
}
