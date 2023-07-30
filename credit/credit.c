#include <cs50.h>
#include <stdio.h>

int main(void)
{

    long number = get_long("number ");
    int newnumb = 0;
    int sumnum = 0;

    int numbnew = 0;
    for (int i = 0; 2 > i; i++)
    {
        int multi = 1;
        for (int b = 0; 8 > b; b++)
        {
            if (i == 1)
            {
               multi = multi * 100;
            }
            else
            {
                multi = multi * 100;
            }

        newnumb = number % multi;
        do
        {
            newnumb = newnumb / 10;
        }
         while (newnumb > 10);
         if (i == 1)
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
       printf("%d\n", newnumb);
        }


    }

printf("%d\n", sumnum);


}