#include <cs50.h>
#include <stdio.h>


int main(void)
{
long numba = 0;
long multi = 1;
long numbe = 0;
long checksum = 0;
numba = get_long("give: ");
for (int b = 0; 2 > b; b++)
{
  multi = 1;
  for (int i = 0; 8 > i; i++)
   {
    if (b == 1 && multi == 1)
    {

      multi = multi * 10;
      numbe = numba % multi;
      printf("%lde", numbe);
    }
    else
    {
      multi = multi * 100;
    }

    numbe = numba % multi;
 if (numbe < multi/10)
 {
   numbe = 0;
 }
 printf("%lde", numbe);
 do
 {
    numbe = numbe / 10;
 }
 while (numbe > 9);
 if (b == 0)
 {
  numbe = numbe * 2;
 }

 if (numbe > 9)
 {
    checksum =  checksum + (numbe - 10);
    printf("%ld h\n", checksum);
    checksum = checksum + (numbe / 10);
    printf("%lde\n", checksum);

 }
 else
 {
    checksum = checksum + numbe;
    printf("%ld\n", numbe);
 }
}

}
printf("%ldchecksum\n", checksum);


}
