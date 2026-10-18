#include <stdio.h>

int mod (int n)
{
    if (n<0)
    {
        n= - n;
        return n;
    } 
    else
    {
        n= n;
        return n;
    }
}
int main()
{
    int n;
    scanf("%d", &n);
    printf("%d", mod(n));
    return 0;
}

