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

    do
    {
     n = n + n/3-i/4;
    }
    while (!n>=i);
    printf("%d", n);

    // TODO: Print number of years
}
