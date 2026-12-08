#include <stdio.h>

int main() {
    int arr[] = {3, 5, 2, 3, 8, 5, 9, 3};
    int n = 8, printed[8] = {0};

    printf("Duplicate elements: ");
    for (int i = 0; i < n; i++) {
        if (printed[i]) continue;
        int isDup = 0;
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                printed[j] = 1;
                isDup = 1;
            }
        }
        if (isDup) {
            printf("%d ", arr[i]);
        }
    }
    printf("\n");
    return 0;
}
