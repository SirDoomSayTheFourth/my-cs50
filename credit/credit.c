#include <cs50.h>
#include <stdio.h>

int main(void)
{

    long number = get_long("number ");
    int newnumb = 0;
    int sumnum = 0;
    int multi = 1;

    int numbnew = 0;
    for (int i = 0; 2 > i; i++)
    {
         multi = 1;
        for (int b = 0 ; 8 > b; b++)
        {
         if (multi == 1 && i == 1)
         {
             multi = multi * 10;
         }
         else
         {
            multi = multi * 100;
         }
         newnumb = number % multi;
         printf("%d\n", newnumb);
        do
        {
            newnumb = newnumb / 10;
        }
         while (newnumb > 9);

         if (i == 0)
            {
               newnumb = newnumb * 2;
            }

         if (newnumb > 9)
         {
            sumnum = sumnum + newnumb - 10;
            sumnum = sumnum + newnumb / 10;
         }
         else
         {
            sumnum = sumnum + newnumb;
         }

        }
        printf("%d bruh \n", sumnum);



    }




}