#include <cs50.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{

    if (argc != 2)
    {
        printf("Usage: ./recover IMAGE\n");
        return 1;
    }
    uint8_t *buffer = malloc(512);
    char *filename = malloc(9);
    FILE *output;
    FILE *input = fopen(argv[1], "r");
    if (input == NULL)
    {
        return 1;
    }
    int jpegs = 0;
    while (fread(buffer, 1, 512, input) == 512)
    {
        if (buffer[0] == 0xff && buffer[1] == 0xd8 && buffer[2] == 0xff && (buffer[3] & 0xf0) == 0xe0)
        {
            if (jpegs == 0)
            {
                sprintf(filename, "%03i.jpg", jpegs);
                output = fopen(filename, "w");
                fwrite(buffer, 1, 512, output);
                jpegs++;
            }
            else
            {
                fclose(output);
                sprintf(filename, "%03i.jpg", jpegs);
                output = fopen(filename, "w");
                fwrite(buffer, 1, 512, output);
                jpegs++;
            }
        }
        else if (jpegs > 0)
        {
            fwrite(buffer, 1, 512, output);
        }
    }
    fclose(input);
    fclose(output);
    free(filename);
    free(buffer);
    return 0;
}