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
#include <stdlib.h>

// Using a macro for this exercise instead of MALLOC to make easier
#define MAX_SIZE 30

// Struct to hold values
// long long to gurantee that it has 64 bits
struct MyStruct{
    long long sum;
    double avg;
    int min;
    int max;
    int odd;
    int even;
};

// Initialised functions
struct MyStruct calculations(int arr[], int count);
void print_results(struct MyStruct results);

int main(void)
{
    int num_of_entries;
    int arr[MAX_SIZE];

    printf("Welcome!\n");
    printf("How many numbers do you want to use: ");
    
    // Takes input from user
    // Value of NOM will be unchanged if int is not entered
    // Program will end if number is not given
    // scanf returns # successful inputs
    if (scanf("%d", &num_of_entries) && num_of_entries < MAX_SIZE)
    {
        int input = 0;

        for (int i = 0; i < num_of_entries; i++)
        {
            // Check if input is an integer
            if(scanf("%d", &input) != 1)
                return -1;

            arr[i] = input;
        }

        // Complete operations
        // sizeof(arr) / sizeof(arr[0]);
        // Would be used if the entire array was in use
        // If to be used now would return the rest of array, ie 30 values.
        struct MyStruct A = calculations(arr, num_of_entries);

        print_results(A);
    }

    /*
    Testing Values
    */
    int a[] = {10, -3, 8, 15, 20};
    int b[] = {5};
    int c[] = {-2, -4, -6};
    int d[] = {0, 0, 0};

    printf("-------------------------\nTesting\n----------------------\n");
    struct MyStruct B = calculations(a, 5);
    print_results(B);

    struct MyStruct C = calculations(b, 1);
    print_results(C);

    struct MyStruct D = calculations(c, 3);
    print_results(D);

    struct MyStruct E = calculations(d, 3);
    print_results(E);

    return 0;
}

struct MyStruct calculations(int arr[], int count)
{
    // Have to initialise all values of the struct to 0
    struct MyStruct A = {0};

    // Assign meaningful values before comparison
    A.min = arr[0];
    A.max = arr[0];
    
    // Goes through the array
    // NULL represents a null pointer
    // Using the number of entries may be a better way of doing this
    // Feels a little bit counter intuitive - am I only using a pointer for sake of it
    for (int i = 0; i < count; i++)
    {
        // Keeps track of sum
        A.sum += arr[i];

        // Checks modulus of value
        if (arr[i] % 2 != 0)
        {
            A.odd += 1;
        } else {
            A.even += 1;
        }

        // Checks max value
        if (arr[i] > A.max)
            A.max = arr[i];
        
        // Checks min value
        if (arr[i] < A.min)
            A.min = arr[i];
    }

    // Have to cast to a double before assignment
    A.avg = (double) A.sum / count;

    // Passes all values relating to A struct
    return A;
}

void print_results(struct MyStruct results)
{
    printf("Sum: %lld\n", results.sum);
    printf("Average: %.2f\n", results.avg);
    printf("Minimum: %d\n", results.min);
    printf("Maximum: %d\n", results.max);
    printf("Odd numbers: %d\n", results.odd);
    printf("Even numbers: %d\n", results.even);
}