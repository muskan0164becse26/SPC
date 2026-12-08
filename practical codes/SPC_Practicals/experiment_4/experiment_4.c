#include <stdio.h>

int main() {
    char name[50];
    int age;
    float m1, m2, m3, total;

    printf("Enter Name: ");
    scanf("%49s", name);
    printf("Enter Age: ");
    scanf("%d", &age);
    printf("Enter Marks in 3 Subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    total = m1 + m2 + m3;

    printf("\n--- Formatted Student Details ---\n");
    printf("Name       : %s\n", name);
    printf("Age      : %d\n", age);
    printf("Subject 1 : %.2f\n", m1);
    printf("Subject 2 : %.2f\n", m2);
    printf("Subject 3 : %.2f\n", m3);
    printf("Total Marks: %.2f\n", total);
    return 0;
}
