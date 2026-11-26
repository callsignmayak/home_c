#include <stdio.h>
#include <string.h>

int main()
{
    FILE *fin = fopen("input.txt", "r");
    FILE *fout = fopen("output.txt", "w");
    
    if (fin == NULL || fout == NULL)
    {
        return 1;
    }
  char line [1001];
  char result [2001];
  while (fgets(line, sizeof line, fin))
  {
      size_t len = strlen(line);
      if (len > 0 && line [len - 1] == '\n')
      {
          line[len - 1] = '\0';
      }
      result[0] = '\0';
      char *p = line;
      char *pos;
      
      while ((pos = strstr(p, "Ling")) != NULL)
      {
          strncat(result, p, pos - p);
          strcat(result, "Cao");
          p = pos + 4;
      }
      strcat(result, p);
      fprintf(fout, "%s\n", result);   
      }
    fclose(fin);
    fclose(fout); 
    return 0;
}
