#include <stdio.h>

void word_counter(void);

#define IN 1
#define OUT 0

int main(void)
{
    word_counter();

    return 0;
}

void word_counter(void)
{
    /*
    Number of characters
    New line
    New word
    New Character
    State
    */
    int c, nl, nw, nc, state;

    state = OUT;
    nl = nw = nc = 0;

    while ((c = getchar()) != EOF)
    {
        ++nc;

        if (c == '\n')
            nl++;

        if (c == ' ' || c == '\n' || c == '\t')
           state = OUT;

        else if (state == OUT)
        {
            state = IN;
            ++nw;
        }
    }

    printf("%d %d %d\n", nl, nw, nc);
}