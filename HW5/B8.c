#include <stdio.h>

int main(void) 
{
    int n;
    scanf("%d", &n);

    int count = 0;
    int temp = n;

    if (temp == 0) 
    {
        printf("NO\n");
        return 0;
    }

    while (temp != 0)
    {
        int digit = temp % 10;
        if (digit == 9) 
        {
            count++;
        }
        temp /= 10;
    }

    if (count == 1) 
    {
        printf("YES\n");
    } 
    else 
    {
        printf("NO\n");
    }
    return 0;
}
