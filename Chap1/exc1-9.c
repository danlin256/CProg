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
    char c;
    int counter = 0;

    while ((c = getchar()) != EOF)
    {
        // Check if previous char was blank
        if (c != ' '){
            putchar(c);
            counter = 0;
        } else if (c == ' ' && ++counter < 2) {
            putchar(c);
        }
    }

    return 0;
}