/*
Name: Experiment No: 13

Aim

To write a C program to read two matrices of the same order, perform matrix addition, and display the resultant matrix using a two-dimensional array.

Problem Statement

Write a C program to accept two matrices of the same order, perform addition, and display the resultant matrix.

Theory

A two-dimensional array represents data in a row-column (matrix) format, accessed using two indices. Matrix addition is defined only for two matrices of the same order (same number of rows and columns), where each element of the resultant matrix is the sum of the corresponding elements of the two input matrices:

C[i][j] = A[i][j] + B[i][j]

Nested loops are used: the outer loop iterates over rows, and the inner loop iterates over columns, to access every element of the matrices.

Algorithm

1. Start the program.
2. Declare two matrices A and B, and a resultant matrix C, along with variables rows and cols.
3. Input the number of rows and columns from the user.
4. Input the elements of matrix A using nested loops.
5. Input the elements of matrix B using nested loops.
6. Using nested loops, compute C[i][j] = A[i][j] + B[i][j] for every element.
7. Display the resultant matrix C.
8. Stop the program.
*/
Program (C Language)

#include <stdio.h>

int main() {
    int A[10][10], B[10][10], C[10][10];
    int rows, cols, i, j;

    printf("Enter number of rows and columns: ");
    scanf("%d %d", &rows, &cols);

    printf("Enter elements of matrix A:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            scanf("%d", &A[i][j]);
        }
    }

    printf("Enter elements of matrix B:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            scanf("%d", &B[i][j]);
        }
    }

    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            C[i][j] = A[i][j] + B[i][j];
        }
    }

    printf("\nResultant Matrix (A + B):\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("%d\t", C[i][j]);
        }
        printf("\n");
    }

    return 0;
}
/*
Sample Output

Enter number of rows and columns: 2 2

Enter elements of matrix A:
1 2
3 4

Enter elements of matrix B:
5 6
7 8

Resultant Matrix (A + B):
6    8
10   12

Conclusion

The program successfully reads two matrices of the same order and computes their sum using a two-dimensional array and nested loops,
demonstrating how matrix operations are represented and processed in C.
*/
