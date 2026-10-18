#include <stdio.h>

int is_prime(int n)
{
    if (n <= 1) 
    return 0;
    for (int i = 2; i*i<=n; i++)
    {
    if (n%i==0)
    return 0;
    }
    return 1;
    }

int main(void)
{
    int n;
    scanf("%d", &n);
    if (is_prime(n)!=0)
    printf("YES");
    else
    printf ("NO");
    return 0;
}

