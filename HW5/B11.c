#include <stdio.h>

int main(void) 
{
    int n;
    scanf("%d", &n);
    if (n==0)
    printf("0");
    int x = n;
        while (x > 0) 
        {
        printf("%d", x % 10);
        x /= 10;
        }
    return 0;
}
