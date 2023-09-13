#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{

    if (argc != 2)
    {
        printf("Usage: ./recover IMAGE\n");
        return 1;
    }
    char *buffer = malloc(8*512);
    FILE *infile = fopen(argv[1], "r");
    while(fread(buffer, 1, 512, infile) > 1)
    {
        fread(buffer, 1, 512, infile)
    }



}