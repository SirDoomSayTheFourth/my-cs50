#include <stdio.h>
#include <cs50.h>
#include <stdlib.h>





int main(void)
{
    char *bruh[5] = malloc(5);
    for(int i = 0; i < 5; i++)
    {

        bruh[i] = "bruh";

       printf("%s\n", bruh[i]);
    }


}
