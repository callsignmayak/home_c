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
    int tmp=arr[n - 1];
        for (int i = n - 1; i > 0; i--)
            {
            arr[i] = arr[i - 1];
            }
            arr[0] = tmp;
        for (int i = 0; i < n; i++) 
            {
            printf("%d ", arr[i]);
            }
    return 0;
}
