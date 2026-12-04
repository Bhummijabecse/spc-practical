#include <stdio.h>

struct Employee {
    int id;
    char name[30]; // Array within structure
    float salary;
};

int main() {
    struct Employee emp[5] = {
        {101, "Amit", 45000}, {102, "Neha", 52000},
        {103, "Raj", 48000},  {104, "Simran", 60000},
        {105, "Karan", 50000}
    };

    printf("--- Employee Records ---\n");
    for (int i = 0; i < 5; i++) {
        printf("ID: %d | Name: %-8s | Salary: %.2f\n", emp[i].id, emp[i].name, emp[i].salary);
    }
    return 0;
}
