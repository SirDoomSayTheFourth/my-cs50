#include <cs50.h>
#include <stdio.h>

int main(void)
{

    int number = get_int("number ");
    int newnumb = 0;
    int sumnum = 0;
    int numsum = 0;
    int multi = 1;
    for (int i = 0; 8 > i; i++)
    {
        multi = multi * 100;

        newnumb = number % multi;
        do
        {
            newnumb = newnumb / 10;
        }
         while (newnumb > 10);
         newnumb = newnumb * 2;
         if (newnumb > 9)
         {
            sumnum = sumnum + newnumb - 10;
            sumnum = sumnum + newnumb / 10;
         }
         else
         {
            sumnum = sumnum + newnumb;
         }
         numsum = numsum + newnumb;
       printf("%d\n", newnumb);

    }

printf("%d\n", sumnum);


}