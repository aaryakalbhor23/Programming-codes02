/*
Experiment No: 18

Aim:
To write a C program to accept the details of N employees using an array of structures and display the stored employee information.

Problem Statement:
Write a C program to store and display the details of multiple employees using an array of structures.

Theory:
An array of structures combines arrays and structures to store multiple records of the same structure type. Each record is accessed using an index. It is useful for storing employee details such as ID, name, and salary.

Algorithm:
1. Start.
2. Define Employee with empId, name, and salary.
3. Declare an array of structures.
4. Input the number of employees.
5. Use a loop to input employee ID, name, and salary.
6. Use another loop to display employee details.
7. Stop.
*/
Program (C Language):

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
        printf("Employee ID: ");
        scanf("%d", &emp[i].empId);

        printf("Name: ");
        scanf("%s", emp[i].name);

        printf("Salary: ");
        scanf("%f", &emp[i].salary);
    }

    printf("\n--- Employee Details ---\n");

    for (i = 0; i < n; i++) {
        printf("\nEmployee %d:\n", i + 1);
        printf("ID : %d\n", emp[i].empId);
        printf("Name : %s\n", emp[i].name);
        printf("Salary : %.2f\n", emp[i].salary);
    }

    return 0;
}
/*
Sample Output:

Enter number of employees: 2

Enter details of employee 1:
Employee ID: 1
Name: Amit
Salary: 45000

Enter details of employee 2:
Employee ID: 2
Name: Sneha
Salary: 52000

--- Employee Details ---

Employee 1:
ID : 1
Name : Amit
Salary : 45000.00

Employee 2:
ID : 2
Name : Sneha
Salary : 52000.00

Conclusion:
The program successfully stores and displays details of N employees using an array of structures.
  */
