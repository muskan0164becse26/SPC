#include <stdio.h>

int main() {
    int marks[5] = {80, 92, 67, 75, 88};
    int total = 0, high = marks[0], low = marks[0];

    for (int i = 0; i < 5; i++) {
        total += marks[i];
        if (marks[i] > high) high = marks[i];
        if (marks[i] < low) low = marks[i];
    }
    printf("Total = %d, Average = %.2f, Highest = %d, Lowest = %d\n\n", total, total / 5.0f, high,
           low);

    int A[2][2] = {{1, 2}, {3, 4}};
    int B[2][2] = {{5, 6}, {7, 8}};
    int C[2][2];

    printf("Matrix Addition:\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            C[i][j] = A[i][j] + B[i][j];
            printf("%d ", C[i][j]);
        }
        printf("\n");
    }
    return 0;
}
