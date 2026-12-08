#include <stdio.h>

int extVar = 100; // extern variable definition

void testStatic() {
    static int sCount = 0; // retains value between calls
    sCount++;
    printf("static sCount = %d\n", sCount);
}

int main() {
    auto int a = 10;
    register int r = 25;
    extern int extVar;

    printf("auto variable = %d\n", a);
    printf("register variable = %d\n", r);
    printf("extern variable = %d\n", extVar);

    testStatic();
    testStatic();
    return 0;
}
