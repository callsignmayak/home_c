#include <stdio.h>

int main(void) {
    int a;
    if (scanf("%d", &a) != 1) 
    {
        return 0;
    }
    if (a <= 1) 
    {
        printf("NO\n");
        return 0;
    }
    if (a == 2) 
    {
        printf("YES\n");
        return 0;
    }
    if (a % 2 == 0) 
    {
        printf("NO\n");
        return 0;
    }
    int i = 3;
    while (i * i <= a) 
    {
        if (a % i == 0) 
        {
            printf("NO\n");
            return 0;
        }
        i += 2;
    }
    printf("YES\n");
    return 0;
}
