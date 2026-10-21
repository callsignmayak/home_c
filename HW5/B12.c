#include <stdio.h>

int main(void) 
{
    int n;
    scanf("%d", &n);
    int x = n;
    int digit = x % 10;
    int min = digit;
    int max = digit;
    x /= 10;
    while (x > 0) 
    {
        digit = x % 10;

        if (digit < min) 
        {
            min = digit;
        }
        if (digit > max) 
        {
            max = digit;
        }
        x /= 10;
    }
    printf("%d %d\n", min, max);
    return 0;
}
