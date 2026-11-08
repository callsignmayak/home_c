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
    float sum = 0;
    for (int i = 0; i < n; i++) 
    {
        sum += arr[i];
    }
    printf("%.2f\n", sum/n);
    return 0;
}
