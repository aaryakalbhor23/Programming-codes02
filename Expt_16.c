/*Experiment No: 16

Aim:
To write a C program using a structure to store the details of a student, including roll number, name, and marks in three subjects, accept the input from the user, calculate the total and average of the marks, and display the student's details, total marks, and average marks.

Problem Statement:
Write a C program to accept student details using a structure and calculate the total and average marks.

Theory:
Structure in C groups variables of different data types under one name. Members are accessed using the dot (.) operator. It is useful for storing student records such as roll number, name, and marks.

Algorithm:
1. Start.
2. Define struct Student with rollNo, name, and marks[3].
3. Declare a structure variable.
4. Input roll number, name, and marks in three subjects.
5. Calculate total marks.
6. Calculate average = total / 3.
7. Display student details, total, and average.
8. Stop.
*/
Program (C Language):

#include <stdio.h>

struct Student {
    int rollNo;
    char name[50];
    float marks[3];
};

int main() {
    struct Student s;
    float total = 0, average;
    int i;

    printf("Enter roll number: ");
    scanf("%d", &s.rollNo);

    printf("Enter name: ");
    scanf("%s", s.name);

    printf("Enter marks in 3 subjects: ");
    for (i = 0; i < 3; i++) {
        scanf("%f", &s.marks[i]);
        total += s.marks[i];
    }

    average = total / 3;

    printf("\n--- Student Details ---\n");
    printf("Roll Number : %d\n", s.rollNo);
    printf("Name       : %s\n", s.name);
    printf("Marks      : %.2f, %.2f, %.2f\n", s.marks[0], s.marks[1], s.marks[2]);
    printf("Total Marks : %.2f\n", total);
    printf("Average : %.2f\n", average);

    return 0;
}
/*

Sample Output:

Enter roll number: 101
Enter name: Rahul
Enter marks in 3 subjects: 85 90 78

--- Student Details ---
Roll Number : 101
Name       : Rahul
Marks      : 85.00, 90.00, 78.00
Total Marks : 253.00
Average : 84.33

Conclusion:
The program successfully uses a structure to group a student's roll number, name, and marks into a single unit,
  and computes the total and average marks.
  */
