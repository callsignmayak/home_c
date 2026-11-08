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
    int half=n / 2;
    int tmp;
        for (int i = 0; i < half / 2; ++i)
            {
            tmp = arr[i];
            arr[i] = arr[half - 1  - i];
            arr[half - 1  - i] = tmp;
                       
            tmp = arr[half + i];
            arr[half + i] = arr[n - 1 - i];
            arr[n - 1 - i] = tmp;
            }
        for (int i = 0; i < n; i++) 
            {
            printf("%d ", arr[i]);
            }
    return 0;
}
