#include <cs50.h>
#include <stdio.h>


int main(void)
{
long numba = 0;
long multi = 1;
long numbe = 0;
numba = get_long("givve: ");
for (int i = 0; 8 > i; i++)
{
 multi = multi * 100;
 numbe = numba % multi;
 numbe = numbe / multi;
 printf("%ld\n", numbe);
}

}
