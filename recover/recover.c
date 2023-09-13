#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

int main(int argc, char *argv[])
{

    if (argc != 2)
    {
        printf("Usage: ./recover IMAGE\n");
        return 1;
    }
    uint8_t *buffer = malloc(sizeof(uint8_t) *512);
    char *filename = malloc(3);
    FILE *output = fopen(filename, "w");
    FILE *input = fopen(argv[1], "r");
    if(fopen(argv[1], "r") == NULL)
    {
        return 1;
    }
    int jpegs = 0;
    while(fread(buffer, sizeof(uint8_t), 512, input) > 0)
    {
        fread(buffer, sizeof(uint8_t), 512, input);
        printf("%i %i %i %i\n", buffer[0] , buffer[1] , buffer[2] , buffer[3] );
        if(buffer[0] == 0xff && buffer[1] == 0xd8 && buffer[2] == 0xff && (buffer[3] & 0xf0) == 0xe0)
        {
            if(jpegs == 0)
            {
                sprintf(filename ,"%03i.jpg", jpegs);
                output = fopen(filename, "w");
                fwrite(buffer, sizeof(uint8_t), 512, output);
                jpegs++;
            }
            else
            {
                fclose(output);
                sprintf(filename ,"%03i.jpg", jpegs);
                output = fopen(filename, "w");
                fwrite(buffer, sizeof(uint8_t), 512, output);
                jpegs++;

            }
        }
        else
        {
            if (jpegs > 0)
            {
                fwrite(buffer, sizeof(uint8_t), 512, output);
            }

        }
    }
   fclose(input);
   free(filename);

}