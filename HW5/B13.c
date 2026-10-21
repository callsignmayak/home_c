
#include <stdio.h>

int main(void) 
{
    int n;
    scanf("%d", &n);
    int x = n;
    int count1 = 0;
    int count2 = 0;
    
    
    while (x > 0) 
    {
        int digit = x%10;
        if(digit%2==0)
    {
        count1++;
    }
    else
    {
        count2++;
    }
        x /= 10;
    }
    printf("%d %d\n", count1, count2);
    return 0;
}
    
