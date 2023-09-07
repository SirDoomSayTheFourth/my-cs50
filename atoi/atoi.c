#include <stdio.h>
#include <cs50.h>
#include <stdlib.h>





int main(void)
{
    char bruh= malloc(5*5);
    for(int i = 0; i < 5; i++)
    {

        bruh[i] = "bruh";

       printf("%s\n", bruh[i]);
    }


}
