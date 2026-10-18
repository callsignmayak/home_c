#include <stdio.h>

int sum_1_to_n(int n)
{
    int sum=0;
    if (n <= 0)
    {
    printf ("Error input\n");
    return 0;
    }
    for (int i = 1; i<=n; i++)
    {
    sum+=i;
    }
    return sum;
}

int main(void)
{
    int n;
    scanf("%d", &n);
    printf("%d", sum_1_to_n(n));
    return 0;
}

