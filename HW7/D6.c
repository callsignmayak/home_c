#include <stdio.h>


void func (void)
{
 char letter;
 scanf ("%c", &letter);
    if (letter != '.') 
    {
    func ();
    printf ("%c", letter);
    }
}

int main()
{
 func();
 return 0;
}
