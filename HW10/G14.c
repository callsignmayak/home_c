#include <stdio.h>

int main()
{
    FILE *fin = fopen("input.txt", "r");
    FILE *fout = fopen("output.txt", "w");
    
    if (fin == NULL || fout == NULL)
    {
        return 1;
    }
    char surname[51], name [51], patronymic [51];
    fscanf(fin, "%50s %50s %50s", surname, name,  patronymic);
    fprintf(fout, "Hello, %s %s!\n", name, surname);
    fclose(fin);
    fclose(fout);  
    return 0;
}

