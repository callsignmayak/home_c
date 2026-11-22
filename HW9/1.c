#include <stdio.h>

void sort_array(int size, int a[])
{
    for (int i = 0; i < size-1; i++)
    {
        for (int j = 0; j < size - i - 1; j++)
        {
            if (a[j] > a[j + 1])
            {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }  
    }
}

int main(int argc, char **argv)
{
    const int arr_size = 20;
    int arr[arr_size];
    
    int n = 0;
    while (n < arr_size && scanf ("%d", &arr[n]) == 1)
        {   
            n++;
        }
        if (n == 0)
        {
            printf ("Error");
            return 1;
        }
sort_array(n, arr);

    for (int i = 0; i < n; i++)
        {
        printf ("%d ", arr[i]);
        }
    printf ("\n");
return 0;
}

