#include <cs50.h>
#include <stdio.h>

int main(void)
{

    int number = get_int("number ");
    int newnumb;
    int sumnum = 0;
    int multi = 1;
    for (int i = 0; 8 > i; i++)
    {
        multi = multi * 100;

        newnumb = number % multi;
       printf("%d\n", newnumb);



    }




}