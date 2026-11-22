#include <stdio.h>

void sort_even_odd(int n, int a[])
{
    int temp[n];
    int idx = 0;
    
    for (int i = 0;i < n; ++i)
        if (a[i] % 2 == 0)
            temp [idx++] = a[i];
    
    for (int i = 0;i < n; ++i)
        if (a[i] % 2 != 0)
            temp [idx++] = a[i];
            
    for (int i = 0; i < n; ++i)
        a[i] = temp[i];
}

int main(int argc, char **argv)
{
   const int arr_size = 20;
      
    int a[arr_size];
    for (int i = 0; i < arr_size; ++i)
        if (scanf("%d", &a[i]) !=1)
        {
            printf ("Error input\n");
            return 1;
        }
    sort_even_odd(arr_size, a);
    
    for (int i = 0; i < arr_size; ++i)
        printf ("%d ", a[i]);
return 0;
}

