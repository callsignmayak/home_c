#include <stdio.h>

int main(void) 
{
    int n;
    scanf("%d", &n);
    if (n == 0) 
    {
        printf("NO\n");
        return 0;
    }
    int found = 0;

    for (int i = 0, temp1 = n; temp1 != 0; i++, temp1 /= 10) 
    {
        int d1 = temp1 % 10;
    for (int j = 0, temp2 = n; temp2 != 0; j++, temp2 /= 10) 
    {
        int d2 = temp2 % 10;
            if (d1 == d2 && i != j) 
            {
                found = 1;
                break;
            }
        }
        if (found) break;
    }
    if (found) {
        printf("YES\n");
    } else {
        printf("NO\n");
    }
    return 0;
}
