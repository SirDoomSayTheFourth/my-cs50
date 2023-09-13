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
    int jpegs = 0;
    while(fread(buffer, 1, 512, infile) > 1)
    {
        fread(buffer, 1, 512, infile);
        if(buffer[0] == 0xff && buffer[1] == 0xd8 && buffer[2] == 0xff && (buffer[3] & 0xf0) == 0xe0)
        {
            if(jpegs == 0)
            {
                FILE *outfile = fopen(argv[1], "r");
                fwrite(buffer, 1, 512, infile)
            }
        }
    }



}