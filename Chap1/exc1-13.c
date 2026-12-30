/*
Write a program to print a histogram of the lengths of words in its input. 
It is easy to draw the histogram with the bars horizontal; 
a vertical orientation is more challenging.
*/

#include <stdio.h>

#define IN 1
#define OUT 0
#define MAX_WORDS 10
#define MAX_WORD_LENGTH 10

int main(void)
{
    // when in word count
    int c, state = OUT, val = 0;
    int arr[MAX_WORDS] = {0};
    int overflow = 0;

    printf("Enter 10 words (Ctrl + D to stop)\n");
    while((c = getchar()) != EOF)
    {
        int blankspace = c == ' ' || c == '\n' || c == '\t';

        if (!blankspace)
        {
            val++;
            state = IN;
        } else if (state == IN)         // End of word
        {
            // Record the frequency of the completed word
            if (val <= MAX_WORD_LENGTH)
                arr[val - 1]++;
            else
                overflow++;

            state = OUT;
            val = 0;
        }
    }

    // Handle the final word if input ends without whitespace
    if (state == IN)
    {
        if (val <= MAX_WORD_LENGTH)
            arr[val - 1]++;
        else
            overflow++;
    }

    // Print horizontal histogram
    printf("\nWord length histogram:\n");

    for (int i = 0; i < MAX_WORD_LENGTH; i++)
    {
        printf("%2d: ", i + 1);

        for (int j = 0; j < arr[i]; j++)
        {
            printf("#");
        }

        printf("\n");
    }

    printf(">10: %d words\n", overflow);

    return 0;
}