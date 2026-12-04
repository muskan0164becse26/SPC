#include <stdio.h>
int main()
{
    int num, temp, digit, count = 0, rev = 0;
    printf("Enter a number: ");
    scanf("%d", &num);
    temp = num < 0 ? -num : num;
    while (temp != 0) {
        digit = temp % 10;
        rev = rev * 10 + digit;
        count++;
        temp /= 10;
    }
    if (num == 0) count = 1;
    printf("Number of digits in %d = %d\n", num, count);
    printf("Reverse of %d = %d\n", num, rev);
    return 0;
}
