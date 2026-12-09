/*
Name: Experiment No: 12

Aim

To write a C program to accept the elements of a one-dimensional array and calculate the sum of all its elements.

Problem Statement

Write a C program to accept elements of a one-dimensional array and calculate their sum.

Theory

A one-dimensional array stores a linear sequence of elements of the same type, accessed using a single index. To calculate the sum of all elements, each element is traversed using a loop, and its value is added to an accumulator variable (initialized to 0) at each step, until all elements have been processed.

Algorithm

1. Start the program.
2. Declare an array and a variable sum, initialized to 0.
3. Input the number of elements, n, from the user.
4. Input n elements into the array using a loop.
5. Using a loop, add each array element to sum.
6. Display the value of sum.
7. Stop the program.
*/
Program (C Language)

#include <stdio.h>

int main() {
    int arr[100], n, i, sum = 0;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for (i = 0; i < n; i++) {
        sum = sum + arr[i];
    }

    printf("Sum of the array elements = %d\n", sum);

    return 0;
}
/*
Sample Output

Enter the number of elements: 5
Enter 5 elements: 10 20 30 40 50
Sum of the array elements = 150

Conclusion

The program successfully calculates the sum of elements of a one-dimensional array using a loop and an accumulator variable,
  demonstrating basic array traversal and processing in C.
  */
