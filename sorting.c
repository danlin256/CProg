/*
Program 2: Array Sorting and Searching
Difficulty: 3/5
Topics: Arrays, loops, conditionals, functions, operators.
Objective
Write a program that sorts an array of integers and searches for a specified value.
Requirements
	1. Declare an array capable of holding 100 integers.
	2. Ask the user how many integers they wish to enter.
	3. Read the integers into the array.
	4. Sort the array in ascending order.
	5. Print the sorted array.
	6. Ask the user for an integer to search for.
	7. Display whether the integer exists and its index.
Constraints
	• Do not use external sorting libraries.
	• Implement your own sorting algorithm.
	• Use separate functions for sorting, searching, and printing.
	• Do not use global variables.
	• Do not use pointers explicitly, beyond what is necessary to pass arrays to functions.
Example
Input:
Enter 5 integers:
12 4 19 2 8
 
Search for: 19
Expected output:
Sorted array:
2 4 8 12 19
 
19 found at index 4.
Bonus challenges
	1. Sort in descending order.
	2. Implement binary search.
	3. Remove duplicate values from the sorted array.
Hint: Consider how many comparisons are required to sort an array.
*/

#include <stdio.h>
#include <stdlib.h>
#include <assert.h>

// Simple binary search 
// Using insertion sort - beginner friendly

int* insertion_sort(int arr[], int length);
void testing_sort(int ogArr[], int length);


int main(void)
{
    int myArr[] = {4,2,3,1,9,8,10,7,5,6};
    int *ptr = myArr;
    int length = sizeof(myArr) / sizeof(myArr[0]);

    // Tests that insertion sort is working
    testing_sort(ptr, length);

    return 0;
}


int* insertion_sort(int arr[], int length)
{
    // Take input
    // Compare second value to 'sorted array'
    
    // Check that array is not empty 
    if (length != 1 && length != 0)
    {
        for (int i = 1; i < length; i++)
        {
            // Check if value is smaller
            while(arr[i] < arr[i-1])
            {
                // Swap
                int var = arr[i];
                arr[i] = arr[i-1];
                arr[i-1] = var;
            }
        }
    }

    return arr;
}

void testing_sort(int arr[], int length)
{
    int sorted[] = {1,2,3,4,5,6,7,8,9,10};

    assert(insertion_sort(arr, length) == sorted);

    

    printf("Passed\n");
}