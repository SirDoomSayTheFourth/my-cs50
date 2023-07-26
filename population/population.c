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
for (int years = 0; n > i; years++)
{
    i = i + i/3 - i/4;
}


    printf("Years: %d", years);


}
