#include <stdio.h>
#include <string.h>

int main ()
{
        const int max_len = 1000;
        char s[max_len + 2];
        int count[10] = {0};
        
        if (scanf("%1000s", s)!=1)
        {
            printf ("Error input\n");
            return 1;
        }
    int len = strlen(s);
    for (int i = 0; i < len; ++i)
        {
        count[s[i] - '0'] ++;
        }
    for (int d = 0;d <= 9; ++d)
        if (count[d] > 0)
        {
            printf("%d %d\n", d, count[d]);
           
        }
         return 0;
}
