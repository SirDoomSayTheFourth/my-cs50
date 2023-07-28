#include <cs50.h>
#include <stdio.h>

void makegrid(int size);

int main(void)
{
 makegrid(8);
}
void makegrid(int size)
{
    int n = size;
    int b = 0;
    for(int d = 0; n > d; d++)
    {
     for (int i = 0 + b; n > i; i++)
        {
        printf(" ");
        }

   b++;
     for (int c = 0; b > c; c++)
    {
       printf("#");
   }
   printf("  ");
    for (int c = 0; b > c; c++)
    {
       printf("#");
   }

   printf("\n");
    }

}