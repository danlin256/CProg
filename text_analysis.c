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

#define MAX_INPUT_LENGTH 200
#define IN 1
#define OUT 0

void printer(int nc, int nw, int nv, int n_consonants, int nd, int n_whitespace);

int main(void)
{
    int nc = 0, nw = 0, nv = 0, n_consonants = 0, nd = 0, n_whitespace = 0;

	int c, state = OUT;

	printf("Press Enter to see stats\n");
	while ((c = getchar()) != '\n')
	{
		int whitespace = (c == ' ') || (c == '\t');
		if (!whitespace)
		{
			state = IN;
			nc++;

			// Check if digit
			if (c >= '0' && c <= '9')
			{
				nd++;
			}

			// Check if vowel
			if (c == 'a' || c == 'e' || c == 'i' ||
				c == 'o' || c == 'u')
			{
				nv++;
			} else {
				n_consonants++;
			}


		} else if (state == IN) {
			state = OUT;
			n_whitespace++;
			nw++;
		}
	}

	if (state == IN)
	{
		nw++;
	}
	
	printer(nc, nw, nv, n_consonants, nd, n_whitespace);

    return 0;
}

void printer(int nc, int nw, int nv, int n_consonants, int nd, int n_whitespace)
{
	printf("\n");
	printf("Characters: %d\n", nc);
	printf("Words: %d\n", nw);
	printf("Vowels: %d\n", nv);
	printf("Consonants: %d\n", n_consonants);
	printf("Digits: %d\n", nd);
	printf("Whitespace: %d\n", n_whitespace);
}