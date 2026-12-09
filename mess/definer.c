#include <stdio.h>

#define MAX 100
#define MIN 0
#define MED 20

void arr_way(int a[], size_t len);
void ptr_way(int *x, size_t length);


int main()
{
    int arr[4] = {90, 101, 65, -1};
    int *ptr = arr;

    //arr_way(arr, sizeof(arr) / sizeof(arr[0]));
    ptr_way(ptr, sizeof(arr) / sizeof(arr[0]));

    return 0;
}

void arr_way(int a[], size_t len)
{
    for (size_t i = 0; i < len; i++)
    {
        if (a[i] > MAX)
        {
            printf("This is bigger\n");
        }
        
    }
}

void ptr_way(int *p, size_t length)
{

    for (size_t i = 0; i < length; i++)
    {
        if (*p > MAX)
        {
            printf("%d\n", *p);
            printf("This is bigger\n");
        }

        p++;
    }
}