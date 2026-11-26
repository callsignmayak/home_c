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
    char s[102];
    if (fgets(s, sizeof(s), fin) == NULL)
        {
        printf ("Empty file\n");
        fclose(fin);
        return 1;
        }
    fclose(fin);
    size_t len = strlen(s);
    if (len > 0 && s[len - 1] == '\n')
        {
        s[len - 1] = '\0';
        --len;
        }
    FILE *fout = fopen("output.txt", "w");
    if (fout == NULL)
        {
            printf("Error open");
            return 1;
        }
    fprintf(fout, "%s, %s, %s" ,s , s, s);
    fprintf(fout, " %d", (int)len);
    fclose(fout);
    return 0;
}

 
