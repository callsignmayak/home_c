#include <stdio.h>

int even_sum(int a)
{
    int sum=0;
    if (a < 0) 
    {
        a = -a;
    }
    if (a == 0) 
    {
        return 1;
    }
    while (a != 0)
    {
        sum+= a % 10;
        a/= 10;
    }
    return (sum % 2 == 0);
 }

int main(void)
{
    int n;
    scanf("%d", &n);
    even_sum(n) ? printf("YES") : printf("NO");
    return 0;
}
