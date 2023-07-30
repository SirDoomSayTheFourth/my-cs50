#include <cs50.h>
#include <stdio.h>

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


            multi = multi * 100;
         newnumb = number % multi;
         printf("%ld mulTi\n", multi);
         printf("%ld\n", newnumb);
        }



    }




}