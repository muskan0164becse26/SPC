#include <stdio.h>

int globalValue = 50; // Global scope

int main() {
    const int MAX_MARKS = 100; // Constant
    int studentAge = 18;       // Local int
    float percentage = 86.5f;  // Local float
    char gradeChar = 'A';      // Local char

    printf("Global Value : %d\n", globalValue);
    printf("Max Marks : %d\n", MAX_MARKS);
    printf("Student Age : %d\n", studentAge);
    printf("Percentage : %.2f\n", percentage);
    printf("Grade     : %c\n", gradeChar);

    {
        int innerVar = 20; // Block scope
        printf("Inner Block Variable: %d\n", innerVar);
    }
    return 0;
}
