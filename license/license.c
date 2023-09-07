#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char *argv[])
{
    // Check for command line args
    if (argc != 2)
    {
        printf("Usage: ./read infile\n");
        return 1;
    }

    // Create buffer to read into
    char buffer[8][7];

    // Create array to store plate numbers
    char *plates[8];

    FILE *infile = fopen(argv[1], "r");

    for (int i = 0; i < 7; i++)
    {
        // Replace '\n' with '\0'
        fread(buffer, 1, 7, infile);
        buffer[6][i] = '\0';

        // Save plate number in array
        strcpy(plates[i], *buffer[i]);
    }

    for (int i = 0; i < 8; i++)
    {
        printf("%s\n", plates[i]);
    }
    free(buffer);
}
