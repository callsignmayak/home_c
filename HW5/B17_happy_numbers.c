#include <stdio.h>

int happy_numbers(int n)
{
    int a=n, sum=0, mult=1;
    
    while (a != 0)
    {
        sum+= a % 10;
        mult*= a % 10;
        a/= 10;
    }
    return (sum == mult) ? 1 : 0;
 }

int main(void)
{
    int x;
    scanf("%d", &x);
    for(int i=10;i<=x;i++)
        if (happy_numbers(i))
        {
            printf ("%d ", i);    
        }
    return 0;
}
