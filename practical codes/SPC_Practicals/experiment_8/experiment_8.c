#include <stdio.h>

int main() {
    int a = 25, b = 68, c = 41, max;
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum of %d, %d, %d is: %d\n", a, b, c, max);

    int num = 66;
    float f = 19.75f;
    printf("int %d cast to char : %c\n", num, (char)num);
    printf("float %.2f cast to int : %d\n", f, (int)f);
    printf("int %d cast to float : %.2f\n", num, (float)num);
    return 0;
}
