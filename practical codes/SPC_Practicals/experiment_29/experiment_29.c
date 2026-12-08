#include <stdio.h>

struct Employee {
    int id;
    char name[30];   // array within structure
    float salary[3]; // array within structure
};

int main() {
    struct Employee emp[5] = {// array of structures
                              {1, "Rohan", {40000, 41000, 42000}},
                              {2, "Simran", {45000, 45000, 46000}},
                              {3, "Vikram", {38000, 39000, 39500}},
                              {4, "Neha", {50000, 51000, 52000}},
                              {5, "Aman", {42000, 42500, 43000}}};

    for (int i = 0; i < 5; i++) {
        float avg = (emp[i].salary[0] + emp[i].salary[1] + emp[i].salary[2]) / 3.0f;
        printf("ID: %d | Name: %-7s | Avg Salary: %.2f\n", emp[i].id, emp[i].name, avg);
    }
    return 0;
}
