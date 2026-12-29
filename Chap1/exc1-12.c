#include <stdio.h>

#define IN 1
#define OUT 0

int main(void)
{
    int c, blankspace, state = OUT;

    while ((c = getchar()) != EOF)
    {
        blankspace = c == ' ' || c == '\n' || c == '\t';
        
        if (!blankspace)
            putchar(c);
        if (blankspace)
        {
           state = OUT;
           putchar('\n');
        } else if (state == OUT)
        {
            state = IN;
        }
    }

    return 0;
}