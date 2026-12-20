/* Reads and displays employee records using an array of struct Employee. */
#include <stdio.h>

#define EMPLOYEE_COUNT 5

struct Employee {
    char name[100];
    char post[20];
    float salary;
};

int main(void) {
    struct Employee employees[EMPLOYEE_COUNT];

    printf("Enter details for %d employees (Name Post Salary):\n", EMPLOYEE_COUNT);
    for (int i = 0; i < EMPLOYEE_COUNT; i++) {
        if (scanf("%99s %19s %f", employees[i].name, employees[i].post, &employees[i].salary) != 3) {
            fprintf(stderr, "Error: Invalid input for employee %d.\n", i + 1);
            return 1;
        }
    }

    printf("\n--- Employee Records ---\n");
    for (int i = 0; i < EMPLOYEE_COUNT; i++) {
        printf("NAME: %-15s | POST: %-12s | SALARY: %.2f\n",
               employees[i].name, employees[i].post, employees[i].salary);
    }

    return 0;
}
