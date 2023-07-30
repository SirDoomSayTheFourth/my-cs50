#include <cs50.h>
#include <stdio.h>

int main(void)
{

    int number = get_int("number ");
    int sumnum = 0;
    int multi = 10;
    for (int i = 0; 8 > i; i++)
    {
        multi = multi * 100;
        for (int b = 0; 1 > b; b++)
        {
            number = number % multi;
       printf("%d\n", number);
        }


    }




}