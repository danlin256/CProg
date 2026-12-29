/*
Program 3: Text Analysis Tool
Difficulty: 4/5
Topics: Arrays, loops, conditionals, functions, character types.
Objective
Write a program that reads a line of text and analyses its contents.
Requirements
The program should calculate:
	1. Total number of characters, excluding the newline.
	2. Total number of words.
	3. Number of vowels.
	4. Number of consonants.
	5. Number of digits.
	6. Number of whitespace characters.
For this exercise, assume the input contains only English letters, digits, spaces and punctuation.
Example
Input:
Hello World 123
Expected output:
Characters: 15
Words: 3
Vowels: 3
Consonants: 7
Digits: 3
Whitespace: 2
For simplicity, count anything separated by whitespace as a word.
Constraints
	• Store the text in a character array.
	• Use a maximum input length of 200 characters.
	• Use separate functions for the individual calculations.
	• Don't use strlen(), strtok(), or other string-processing functions.
	• Handle empty input correctly.
Bonus challenges
	1. Find the most frequently occurring character.
	2. Count the frequency of each letter.
Ignore differences between uppercase and lowercase letters.
*/

#include <stdio.h>

int main(void)
{
    char input[20];
    char *ptr = input;

    printf("Enter your phrase: ");
    scanf("%c", input);

    printf("%c ", *(ptr+1));


    while (*ptr != '\0'){
        printf("%c ", *ptr);
        ptr++;
    }
        
    printf("\n");

    return 0;
}