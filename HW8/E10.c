#include <stdio.h>

int main() 
{
    const int arr_size = 12;
    const int sdvig = 4;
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
    int tmp[sdvig];
        for (int j = 0; j < sdvig; ++j)
            {
            tmp[j] = arr[n - sdvig + j];
            }
        for (int i = n - 1; i >= sdvig; i--)
            {
            arr[i] = arr[i - sdvig];
            }
            for (int j = 0; j < sdvig; ++j) 
            {      
            arr[j] = tmp[j];
            }
        for (int i = 0; i < n; i++) 
            {
            printf("%d ", arr[i]);
            }
    return 0;
}
