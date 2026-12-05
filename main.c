#include <stdio.h>
#include <string.h>

struct Employee {
    int id;
    char name[50];
    float salary;
};

struct Employee emp[100];
int count = 0;

void addEmployee() {
    printf("Enter Employee ID: ");
    scanf("%d", &emp[count].id);

    printf("Enter Employee Name: ");
    scanf("%49s", emp[count].name);

    printf("Enter Salary: ");
    scanf("%f", &emp[count].salary);

    count++;
    printf("Employee Added Successfully!\n");
}

void viewEmployees() {
    int i;
    for (i = 0; i < count; i++) {
        printf("\nID: %d", emp[i].id);
        printf("\nName: %s", emp[i].name);
        printf("\nSalary: %.2f\n", emp[i].salary);
    }
}

void searchEmployee() {
    int id, i;
    printf("Enter Employee ID: ");
    scanf("%d", &id);

    for (i = 0; i < count; i++) {
        if (emp[i].id == id) {
            printf("Employee Found: %s\n", emp[i].name);
            return;
        }
    }
    printf("Employee Not Found!\n");
}

int main() {
    int choice;

    while (1) {
        printf("\n--- Employee Management System ---\n");
        printf("1. Add Employee\n");
        printf("2. View Employees\n");
        printf("3. Search Employee\n");
        printf("4. Exit\n");
        printf("Enter Choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addEmployee(); break;
            case 2: viewEmployees(); break;
            case 3: searchEmployee(); break;
            case 4: return 0;
            default: printf("Invalid Choice!\n");
        }
    }
}
