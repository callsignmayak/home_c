#include <stdio.h>

int find_max_array(int size, int a[])
{
    int max = a[0], i;
        for (i = 1; i < size; i++)
        {
            if (max < a[i])
            {
            max = a[i];
            }
        }
        return max;
}
int main() 
{
    const int arr_size = 100;
    int arr[arr_size];

    for (int i = 0; i < arr_size; ++i) 
    {
        if (scanf("%d", &arr[i]) != 1) 
        {
            printf("Error input\n");
            return 1;
        }
    }
    int max = find_max_array(arr_size, arr);
    printf("%d ", max);
    return 0;
}
