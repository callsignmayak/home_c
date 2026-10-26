#include <stdio.h>

int func(int n)
{
    if (n <= 0)
    return 0;
    return (n % 10 + func(n / 10));
} 


int main(void)
{
    int n;
    scanf("%d", &n);
    if (n==0)
    {
    printf ("%d ", n);
    return 0;
    }
    printf ("%d ", func(n));
    return 0;
}

