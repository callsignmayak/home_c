#include <stdio.h>
#include <string.h>

int main(int argc, char **argv)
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
        printf("Empty file\n");
        fclose(fin);
        return 1;
    }
    fclose(fin);
    for (size_t i = 0; s[i] != '\0'; ++i)
        {
            switch (s[i])
            {
                case 'a' : s[i] = 'b'; break;
                case 'b' : s[i] = 'a'; break;
                case 'A' : s[i] = 'B'; break;
                case 'B' : s[i] = 'A'; break;
            }
        }
    FILE *fout = fopen("output.txt", "w");
    if (fout == NULL)
        {
        printf("Error\n");
        return 1;
        }
    fputs (s, fout);
    fclose (fout);
    return 0;
}

