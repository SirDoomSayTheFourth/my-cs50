#include <cs50.h>
#include <stdio.h>

long getotherdigit(int numba, int number, int multi);

int main(void)
{

    long number = get_long("number ");
    long newnumb = 0;
    int sumnum = 0;
    long multi = 1;


    for (int i = 0; 2 > i; i++)
    {
         multi = 1;
        for (int b = 0 ; 8 > b; b++)
        {

            if (i == 1 && multi == 1)
            {
               multi = multi * 10;
            }
            else
            {
               multi = multi * 100;
            }

         newnumb = getotherdigit(newnumb, number, multi);
         printf("%ld bruh: \n", newnumb);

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
   long getotherdigit(int numba, int number, int multi)
   {
       numba = number % multi;
         numba = numba / 10;

         if (i == 0)
            {
               newnumb = newnumb * 2;
            }
            return numba;
   }



