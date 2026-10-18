#include <stdio.h>

int nod(int a, int b)
{
    int nod = 0;
    while (b != 0)
    {
    nod = b;
    b = a % b;
    a = nod;
    }
    return nod;
}

int main(void)
{
    int a,b;
    scanf("%d%d", &a, &b);
    printf("%d", nod(a,b));
    return 0;
}

