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

void insertion_sort(int *arr, int length);
void testing_sort(int *arr, int length);
void printer(int *arr, int length);
int rec_binary_search(const int *arr, int left, int right, int val);
int iter_binary_search(const int *arr, int length, int val);
int remove_duplicates(int *ptr, int length);


int main(void)
{
    int myArr[] = {2,1,4,3,9,8,10,7,5,6};
    int *ptr = myArr;
    int length = sizeof(myArr) / sizeof(myArr[0]);

    // Tests that insertion sort is working
    //testing_sort(ptr, length);

    // Displays original array
    printf("OG\n");
    printer(ptr, length);

    // Sorting algorithm
    // Re-assign ptr to point at different memory location
    // Sorting array is directly modifying original array
    insertion_sort(ptr, length);

    // Displays new sorted array
    printf("New\n");
    printer(ptr, length);

    // Binary search
    int rec_index = rec_binary_search(ptr, 0, length-1, 2);
    int iter_index = iter_binary_search(ptr, length, 2);

    if (rec_index != -1 && iter_index != -1)
    {
        printf("Value is at index %d\n", rec_index);
        printf("Value is at index %d\n", iter_index);
    } else {
        printf("Value cannot be found");
    }

    int a = remove_duplicates(ptr, length);
    printf("%d\n", a);

    return 0;
}

// Recursive function
int rec_binary_search(const int *arr, int left, int right, int val)
{
    // Item cannot be found
    if (left > right)
        return -1;

    // Find middle value
    int mid = left + (right - left) / 2;
    
    if (arr[mid] == val)
        return mid;

    // Go right if larger
    if (arr[mid] < val)
        return rec_binary_search(arr, mid+1, right, val);

    // Go left if smaller
    return rec_binary_search(arr, left, mid-1, val);
}

// Iterative function
// Array will not be changing, so should pass in const
int iter_binary_search(const int *arr, int length, int val)
{
    int left = 0, right = length-1;

    while (left <= right)
    {
        // Find mid point
        int mid = left + (right - left) / 2;

        // Item found
        if (arr[mid] == val)
            return mid;
        
        if (arr[mid] < val)
            left = mid + 1;

        if (arr[mid] > val)
            right = mid - 1;
    }

    return -1;
}

void insertion_sort(int *ptr, int length)
{
    // Checks that length is atleast 2
    for (int i = 1; i < length; i++)
    {
        int j = i;
        // Compare against previous value
        // Need to know when to stop
        while (j > 0 && ptr[j] < (ptr[j-1]))
        {
            // Swap
            int temp = ptr[j];
            ptr[j] = ptr[j-1];
            ptr[j-1] = temp;

            j--;
        }
    }        
}

void testing_sort(int *arr, int length)
{
    int sorted[] = {1,2,3,4,5,6,7,8,9,10};

    printf("Passed\n");
}

void printer(int *arr, int length)
{
    for (int i = 0; i < length; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

// In-place algorithm
int remove_duplicates(int *ptr, int length)
{
    if (length <= 1)
        return length;

    int write = 1;

    for (int read = 1; read < length; read++)
    {
        // Check if unique
        if (ptr[read] != ptr[write-1])
        {
            ptr[write] = ptr[read];
            write++;
        }
    }

    return write;
}