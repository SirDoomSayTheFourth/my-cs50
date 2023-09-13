#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{

    if (argc != 2)
    {
        printf("Usage: ./recover IMAGE\n");
        return 1;
    }
    char *buffer = malloc(512);
    char *filename = malloc(3);
    FILE *output = fopen(filename, "w");
    FILE *input = fopen(argv[1], "r");
    if(fopen(argv[1], "r") == NULL)
    {
        return 1;
    }
    int jpegs = 0;
    while(fread(buffer, 1, 512, input) > 0)
    {
        fread(buffer, 1, 512, input);
        if(1 == 1)
        {
            if(jpegs == 0)
            {
                sprintf(filename ,"%03i.jpg", jpegs);
                output = fopen(filename, "w");
                fwrite(buffer, 1, 512, output);
            }
            else
            {
                fclose(output);
                jpegs++;
                sprintf(filename ,"%03i.jpg", jpegs);
                output = fopen(filename, "w");
                fwrite(buffer, 1, 512, output);

            }
        }
        else
        {
            fwrite(buffer, 1, 512, output);
        }
    }
   fclose(input);
   free(filename);

}