#include <stdio.h>
#include <stdlib.h>

int power(int n, int p)
{    
    if (abs(n) >= 1000 || p < 0)
    {
    printf ("Error input\n");
    return 0;
    }   
    if (p<0)
    {    
        printf ("Error input\n");
        return 0;  
    }
    int sqr = 1;
    for(int i=1; i<=p; i++)
    {
        sqr*=n;
    }
    return sqr;
}

int main(void)
{
    int n,p;
    scanf("%d %d", &n, &p);
    printf("%d", power(n,p));
    return 0;
}

