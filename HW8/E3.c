#include <stdio.h>

int main() 
{
    const int arr_size = 10;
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
    
    int max=arr[0], i, pos_max=0;
    int min=arr[0], pos_min=0;
        for (i = 1; i < n; i++)
        {
            if (max < arr[i])
            {
            max = arr[i];
            pos_max=i;
            }
            if (min > arr[i])
            {
            min = arr[i];
            pos_min=i;
            }
        }
        printf("%d %d ", pos_max+1, max);
        printf("%d %d\n", pos_min+1, min);
    return 0;
}
