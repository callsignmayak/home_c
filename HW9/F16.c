#include <stdio.h>

int main ()
{
    char color;
    int row;
    
    if (scanf ("%c%d", &color, &row)!= 2)
        {
        printf ("Error input\n");
        return 1;
        }
    if (color < 'A' || color > 'H' || row < 1 || row > 8)
        {
        printf ("Error input\n");
        return 1;
        }
    int color_num = color - 'A' + 1;
    int sum = color_num + row;
    
        if (sum % 2 == 0)
        {
        printf ("BLACK\n");
        }
            else 
            {
            printf ("WHITE\n");
            }
    return 0;
}
