#include <cs50.h>
#include <stdio.h>

int main(void)
{

    number = get_int("number ");
    int number;
    int sumnum = 0;
    int multi = 10;
    for (int i = 0; 8 > i; i++)
    {
        multi = multi * 10;
       number = number % multi;
       printf("%d\n", number);
       multi = multi * 10;
    }




}