#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int i;
    do
    {
        i = get_int("starting point: ");
    }
    while (i < 9);

    int n;
    do
    {
        n = get_int("ending point: ");
    }
    while (n < i);

    int years = 0;
    while (n > i)
    {
        i = i + i / 3 - i / 4;
        years++;
    }

    printf("Years: %d", years);
}
