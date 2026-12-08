#include <stdio.h>
#include <string.h>

void reverseStr(char s[]) {
    int i = 0, j = (int)strlen(s) - 1;
    while (i < j) {
        char temp = s[i];
        s[i++] = s[j];
        s[j--] = temp;
    }
}

int main() {
    int choice;
    char s1[100] = "Chitkara", s2[100] = "University", copy[100];

    printf("1. strlen 2. strcpy 3. strcat 4. strcmp 5. strrev\nEnter choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1: printf("Length of '%s' = %zu\n", s1, strlen(s1)); break;
        case 2:
            strcpy(copy, s1);
            printf("Copied string = %s\n", copy);
            break;
        case 3:
            strcat(s1, s2);
            printf("Concatenated string = %s\n", s1);
            break;
        case 4: printf("strcmp result = %d\n", strcmp(s1, s2)); break;
        case 5:
            reverseStr(s1);
            printf("Reversed string = %s\n", s1);
            break;
        default: printf("Invalid choice\n"); break;
    }
    return 0;
}
