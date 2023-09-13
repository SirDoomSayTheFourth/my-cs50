#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{

    if (argc != 2)
    {
        printf("Usage: ./recover IMAGE\n");
        return 1;
    }
    char *buffer = malloc(sizeof(char) *512);
    char *filename = malloc(3);
    FILE *output = fopen(filename, "w");
    FILE *input = fopen(argv[1], "r");
    if(fopen(argv[1], "r") == NULL)
    {
        return 1;
    }
    int jpegs = 0;
    while(fread(buffer, sizeof(char), 512, input) > 0)
    {
        fread(buffer, sizeof(char), 512, input);
        printf("%c%c%c%c\n", buffer[0] , buffer[1] , buffer[2] , buffer[3] );
        if(1 ==1)
        {
            if(jpegs == 0)
            {
                sprintf(filename ,"%03i.jpg", jpegs);
                output = fopen(filename, "w");
                fwrite(buffer, sizeof(char), 512, output);
                jpegs++;
            }
            else
            {
                fclose(output);
                sprintf(filename ,"%03i.jpg", jpegs);
                output = fopen(filename, "w");
                fwrite(buffer, sizeof(char), 512, output);
                jpegs++;

            }
        }
        else
        {
            if (jpegs > 0)
            {
                fwrite(buffer, sizeof(int), 512, output);
            }

        }
    }
   fclose(input);
   free(filename);

}