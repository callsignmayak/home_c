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
    int sum=0,i;
        for (i = 0; i < n; i++)
        if (arr[i] > 0)
        sum += arr[i];
        printf("%d\n", sum);
    return 0;
}
