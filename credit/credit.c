#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int number;
    number = get_int("number ");
 int sumnum = 0;
    for (int i; 100000000 > i; i = i*10)
    {
       number = number % i;
       printf("%d\n", number);
    }




}