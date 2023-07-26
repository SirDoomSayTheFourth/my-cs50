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
    do
    {
     n = n + n/3-n/4;
     years = years + 1;
    }
    while (i>=n);
    printf("%d\n", n);
    printf("%d\n", years);

    // TODO: Print number of years
}
