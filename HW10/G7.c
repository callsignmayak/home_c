#include <stdio.h>

int main()
{
    FILE *fin = fopen("input.txt", "r");
    FILE *fout = fopen("output.txt", "w");
    
    if (fin == NULL || fout == NULL)
    {
        return 1;
    }
    
    int small = 0, big = 0;
    int c;
    
    while ((c = fgetc(fin)) != EOF)
    {
        if (c >= 'a' && c <= 'z')
        {
            small++;
        }
        else if (c >= 'A' && c <= 'Z')
            {
                big++;
            }
        }
        fprintf(fout, "%d %d\n", small, big);
        fclose(fin);
        fclose(fout);
        return 0;
}

