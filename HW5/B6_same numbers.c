#include <stdio.h>

int main(void) {
    int n, last, prev;
    scanf("%d", &n);
    
    if (n == 0) 
    {
        printf("NO\n");
        return 0;
    }
    last = n % 10;
    n /= 10;
    int found = 0;

    while (n != 0) 
    {
        prev = n % 10;
        if (prev == last) 
        {
            found = 1;
            break;
        }
        last = prev;
        n /= 10;
    }
    if (found) 
    {
        printf("YES\n");
    }
     else 
    {
        printf("NO\n");
    }
    return 0;
}
