#include <stdio.h>
#include <ctype.h>

#define ALPHABET 26

int main(void)
{
    int c;
    int arr[ALPHABET] = {0};

    printf("Enter text (Ctrl+D to stop):\n");

    // Read input one character at a time
    while ((c = getchar()) != EOF)
    {
        // Convert uppercase letters to lowercase
        c = tolower(c);

        // Check whether the character is a letter
        if (c >= 'a' && c <= 'z')
        {
            // Increment frequency of corresponding letter
            arr[c - 'a']++;
        }
    }

    // Print horizontal histogram
    printf("\nCharacter frequency histogram:\n");

    for (int i = 0; i < ALPHABET; i++)
    {
        printf("%c: ", 'a' + i);

        for (int j = 0; j < arr[i]; j++)
        {
            printf("#");
        }

        printf("\n");
    }

    return 0;
}