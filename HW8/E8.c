#include <stdio.h>

int main() 
{
    const int arr_size = 12;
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
    int third = n / 3;
    
        for (int i = 0; i < third / 2; ++i)
            {
            int tmp = arr[i];
            arr[i] = arr[third - 1  - i];
            arr[third - 1  - i] = tmp;
            }
        for (int i = 0; i < third / 2; ++i)
        {
            int start = third;           
            int tmp = arr[start + i];
            arr[start + i] = arr[start + third - 1 - i];
            arr[start + third - 1 - i] = tmp;
        }    
        for (int i = 0; i < third / 2; ++i)
        {
            int start = 2 * third;           
            int tmp = arr[start + i];
            arr[start + i] = arr[start + third - 1 - i];
            arr[start + third - 1 - i] = tmp;
        }
        for (int i = 0; i < n; i++) 
            {
            printf("%d ", arr[i]);
            }
    return 0;
}
