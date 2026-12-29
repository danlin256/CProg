/*
Exercise 1-9. Write a program to copy its input to its output, 
replacing each string of one or more blanks by a single blank.
*/

// Ctrl + D to stop the code executing

#include <stdio.h>

int main(void)
{
    /*
    // Simple line counting algorithm
    double nc;

    for (nc = 0; getchar() != EOF; ++nc)
    {
        ;
    }

    printf("%d\n", nc);

    */
    // 'int' can be used as char are 8-bit integers
    // getchar returns an int

    // OG refactor
    /*
    int c;
    int previous_char = 0;

    while ((c = getchar()) != EOF)
    {
        // Check if previous char was blank
        // Check if c is not empty
        // Check if previous char was empty
        // Check if c is a tab
        if ((c != ' ' || !previous_char) && c != '\t'){
            putchar(c);
        } else if (c == '\t' && !previous_char) {
            putchar(' ');
        }

        // Will be used to compare previous character
        previous_char = (c == ' ') || (c == '\t');
    }
    */

    int c;
    int previous_char = 0, whitespace = 0;

    while ((c = getchar()) != EOF)
    {
        whitespace = (c == ' ' || c == '\t');

        if (!whitespace){
            putchar(c);
        } else if (!previous_char) {
            putchar(' ');
        }

        // Will be used to compare previous character
        previous_char = whitespace;
    }

    return 0;
}