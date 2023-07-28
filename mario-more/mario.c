#include <cs50.h>
#include <stdio.h>

int getsize(int size);
void makegrid(int size);

int main(void)
{
    int size = 0;

    size = getsize(size);
    makegrid(size);
}
void makegrid(size)
{
    int n = size;
    int b = 0;
    for (int d = 0; n > d; d++)
    {
        for (int i = 0 + b; n - 1 > i; i++)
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
int getsize(int size)
{
    int n;
    do
    {
        n = get_int("Height ");
    }
    while (1 > n || n > 8);
    size = n;
    return size;
}