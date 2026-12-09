/*
Experiment No: 24

Aim:
To write a C program to create a file, store the details of a student (Roll No., Name, and Marks), and display the stored data.

Problem Statement:
Write a C program to create a file, write student details into it, and read and display the stored information.

Theory:
File handling in C allows data to be stored permanently on secondary storage, so it persists even after the program terminates. C provides file-handling functions through stdio.h, using a FILE pointer to represent a file.

fopen(filename, mode) — Opens a file in a specified mode.
fprintf(fp, ...) — Writes formatted data to the file.
fscanf(fp, ...) — Reads formatted data from the file.
fclose(fp) — Closes the file.

Here, a student's roll number, name, and marks are written to a file in write mode, and then the same file is reopened in read mode to read back and display the stored data.

Algorithm:
1. Start.
2. Declare a FILE pointer and variables for roll number, name, and marks.
3. Open a file named student.txt in write mode using fopen().
4. Input the student's roll number, name, and marks.
5. Write these details to the file using fprintf().
6. Close the file using fclose().
7. Reopen the same file in read mode.
8. Read the stored details using fscanf() and display them.
9. Close the file.
10. Stop.
*/
Program (C Language):

#include <stdio.h>

int main() {
    FILE *fp;
    int rollNo;
    char name[50];
    float marks;

 
    fp = fopen("student.txt", "w");

    if (fp == NULL) 
    {
        printf("Error opening file for writing!\n");
        return 1;
    }

    printf("Enter Roll No: ");
    scanf("%d", &rollNo);

    printf("Enter Name: ");
    scanf("%s", name);

    printf("Enter Marks: ");
    scanf("%f", &marks);

    fprintf(fp, "%d %s %.2f\n", rollNo, name, marks);
    fclose(fp);

    printf("\nStudent details saved to file successfully.\n");

 
    fp = fopen("student.txt", "r");

    if (fp == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }

    fscanf(fp, "%d %s %f", &rollNo, name, &marks);
    fclose(fp);

    printf("\n--- Data Read From File ---\n");
    printf("Roll No : %d\n", rollNo);
    printf("Name : %s\n", name);
    printf("Marks : %.2f\n", marks);

    return 0;
}
/*
Sample Output:

Enter Roll No: 105
Enter Name: Kavya
Enter Marks: 88.5

Student details saved to file successfully.

--- Data Read From File ---
Roll No : 105
Name : Kavya
Marks : 88.50

Conclusion:
The program successfully creates a file, writes a student's roll number, name, and marks into it, and then reads and displays the stored data.
  */
