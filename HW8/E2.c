#include <stdio.h>

int main() 
{
    const int arr_size = 5;
    int arr[arr_size];

    for (int i = 0; i < arr_size; ++i) 
    {
        if (scanf("%d", &arr[i]) != 1) 
        {
            printf("Error input\n");
            return 1;
        }
    }
    int n = sizeof(arr) / sizeof(arr[0]);
    int min=arr[0],i;
        for (i = 1; i < n; i++)
        if (min > arr[i])
        min = arr[i];
        printf("%d\n", min);
}
