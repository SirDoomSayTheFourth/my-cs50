#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int number;
    number = get_int("number ");
 int sumnum = 0;
 int multi = 100;
    for (int i = 0; 8 > i; i++)
    {
       number = number % multi;
       printf("%d\n", number);

       multi = multi * 10;
    }




}