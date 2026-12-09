#include <stdio.h>

struct Employee {
    int empId;
    char name[50];
    float salary;
};

int main() {
    struct Employee emp[50];
    int n, i;

    printf("Enter number of employees: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("\nEnter details of employee %d:\n", i + 1);
        printf("Employee ID: ");  scanf("%d", &emp[i].empId);
        printf("Name: ");         scanf("%s", emp[i].name);
        printf("Salary: ");       scanf("%f", &emp[i].salary);
    }

    printf("\n--- Employee Details ---\n");
    for (i = 0; i < n; i++) {
        printf("\nEmployee %d:\n", i + 1);
        printf("ID     : %d\n", emp[i].empId);
        printf("Name   : %s\n", emp[i].name);
        printf("Salary : %.2f\n", emp[i].salary);
    }
    return 0;
}

Output-
Enter number of employees: 2

Enter details of employee 1:
Employee ID: 101
Name: Rahul
Salary: 25000

Enter details of employee 2:
Employee ID: 102
Name: Amit
Salary: 30000

--- Employee Details ---

Employee 1:
ID     : 101
Name   : Rahul
Salary : 25000.00

Employee 2:
ID     : 102
Name   : Amit
Salary : 30000.00
