#include <stdio.h>

int middle(int a, int b)
{
    if (a >0 || b>0)
    {
    int c = (a+b)/2;
    return c;
    }
return 0;
}

int main(void)
{
    int a,b;
    scanf("%d %d", &a, &b);
    printf("%d", middle(a, b));
    return 0;
}

