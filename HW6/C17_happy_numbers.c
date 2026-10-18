#include <stdio.h>

int is_happy_number(int n)
{
    int a=n, sum=0;
    int mult=1;
    if (n < 0) 
    {
        n = -n;
    }
    if (n == 0) 
    {
        return 1;
    }
    while (a != 0)
    {
        sum+= a % 10;
        mult*= a % 10;
        a/= 10;
    }
    return (sum == mult);
 }

int main(void)
{
    int n;
    scanf("%d", &n);
    is_happy_number(n) ? printf("YES") : printf("NO");
    return 0;
}
