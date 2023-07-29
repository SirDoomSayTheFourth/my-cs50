#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int number;
    number = get_int("number ");
    number = number % 1000;

    printf("%d", number);

}