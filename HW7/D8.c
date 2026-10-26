#include <stdio.h>

void func(int a, int b)
{
    printf ("%d ", a);
    if (a == b)
    return;
    if (a < b)
    func(a + 1, b);
    else 
    func(a - 1, b);
} 

int main(void)
{
    int a, b;
    scanf("%d %d", &a, &b);
    func(a , b);
    return 0;
}

