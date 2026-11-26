#include <stdio.h>
#include <string.h>

int is_palindrom (const char str[])
{
    int left = 0;
    int right = (int)strlen(str) - 1;
    
    while (left < right)
        {
        if (str[left] != str[right])
            {
                return 0;
            }
        ++left;
        --right;
        }
    return 1;
}

int main(void)
{
    FILE *fin = fopen("input.txt", "r");
    if (fin == NULL)
        {
        printf ("Error\n");
        return 1;
        }
    char s[1002];
    if (fgets(s, sizeof(s), fin) == NULL)
        {
        printf ("Empty\n");
        fclose(fin);
        return 1;
        }
    fclose(fin);
    size_t len = strlen(s);
    if (len > 0 && s[len -1] == '\n')
        {
        s[len -1] = '\0';
        }
           
    int result = is_palindrom(s);
    FILE *fout = fopen("output.txt", "w");
    if (fout == NULL)
        {
        printf("Error open\n");
        return 1;
        }
    if (result)
        {
        fprintf(fout, "YES\n");
        }
        else
            {
            fprintf(fout, "NO\n");
            }
    fclose(fout);
    return 0;
}

