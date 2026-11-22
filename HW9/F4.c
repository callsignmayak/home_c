#include <stdio.h>
#include <string.h>

void print_digit(char s[])
{
    int count[10] = {0};
    int len = strlen(s);
    for (int i = 0; i < len; ++i)
        {
            if (s[i] < '0' || s[i] > '9')
            {
                continue;
            }
            count[s[i] - '0'] ++;
        }
    for (char d = '0';d <= '9'; ++d)
    {
        int idx = d - '0';
        if (count[idx] > 0)
        {
            printf("%c %d\n", d, count[idx]);
        }
    }
}

int main ()
{
    char s[1002];
    if (fgets(s, sizeof(s), stdin) == NULL)
        {
        printf ("Error input\n");
        return 1;
        }
    size_t len = strlen(s);
    if (len > 0 && s[len - 1] == '\n')
        {
        s[len - 1] = '\0';
        }
        print_digit (s);
        return 0;
}
