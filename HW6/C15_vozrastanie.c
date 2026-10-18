#include <stdio.h>

int grow_up(int n)
{
    int a = n;
    int num_sled = a % 10;
    a /= 10;       

    while (a > 0) 
    {
        int num_pred = a % 10;
        if (num_pred >= num_sled) 
            return 0;
        num_sled = num_pred;
        a /= 10;
    }
    return 1;
}

int main(void)
{
    int n;
    scanf("%d", &n);
    grow_up(n) ? printf("YES\n") : printf("NO\n");
    return 0;
}
