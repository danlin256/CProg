/*
Specification:

Program 1: Number Statistics Calculator

Difficulty: 2/5

Topics: Types, operators, loops, conditionals, functions.

Objective

Write a program that accepts a sequence of integers and calculates statistics about them.

Requirements
Ask the user how many integers they want to enter.
Read the integers using a loop.
Calculate:
Sum
Average
Minimum value
Maximum value
Number of even integers
Number of odd integers
Display all results.
Constraints
Use at least three separate functions.
Do not use global variables.
Handle negative integers correctly.
Reject an input count of zero or less.
Use appropriate types for integer and floating-point calculations.
Example

Input:

Number of integers: 5
 
Enter integer: 10
Enter integer: -3
Enter integer: 8
Enter integer: 15
Enter integer: 20

Expected output:

Sum: 50
Average: 10.00
Minimum: -3
Maximum: 20
Even numbers: 3
Odd numbers: 2

Bonus challenge: Rewrite the program to store the numbers in an array before calculating the statistics.
*/

#include <stdio.h>

#define MAX_SIZE 30

struct MyStruct{
    int sum;
    double avg;
    int min;
    int max;
    int odd;
    int even;
};

int check_is_num(int x);
struct MyStruct calculations(int arr[]);

int main()
{
    int num_of_entries = -1;
    int arr[MAX_SIZE];
    int *ptr;

    printf("Welcome!\n");
    printf("How many numbers do you want to use: ");
    
    // Takes input from user
    // Value of NOM will be unchanged if int is not entered
    // Program will end if number is not given
    if (check_is_num(scanf("%d", &num_of_entries)))
    {
        int input = -1;
        // For the number of entries - take input
        for (int i = 0; i < num_of_entries; i++)
        {
            // Add values to array after they have been cleansed
            // Might be problem with having lots of -1 if the input is not integers
            if(check_is_num(scanf("%d", &input)))
            {
                arr[i] = input;
            }
        }

        // Complete operations
        struct MyStruct A = calculations(arr);

        printf("%d, %.2f, %d, %d, %d, %d\n", A.sum, A.avg, A.min, A.max, A.odd, A.even);
    }

    return 0;
}


int check_is_num(int x)
{
    if (x > MAX_SIZE || x == -1)
    {
        return 0;
    }

    return 1;
}

struct MyStruct calculations(int arr[])
{
    struct MyStruct A;

    // Pointer to start of array
    // Doesnt need memory just points to first value
    int *ptr = arr;
    
    // Goes through the array
    while (*ptr != NULL)
    {
        printf("%d\n", *ptr);
        // Keeps track of sum
        A.sum += *ptr;

        // Checks modulus of value
        if (*ptr % 2 != 0)
        {
            A.odd += 1;
        } else {
            A.even += 1;
        }

        // Checks max value
        if (*ptr > A.max)
            A.max = *ptr;
        
        // Checks min value
        if (*ptr < A.min)
            A.min = *ptr;

        ptr++;
    }

    A.avg = A.sum / (A.min + A.max);

    return A;
}