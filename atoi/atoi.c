#include <cs50.h>
#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <string.h>

int convert(string input, int balls);

int main(void)
{
    string input = get_string("Enter a positive integer: ");

    for (int i = 0, n = strlen(input); i < n; i++)
    {
        if (!isdigit(input[i]))
        {
            printf("Invalid Input!\n");
            return 1;
        }
    }

    // Convert string to int
    printf("%i", convert(input, 0));
}

int convert(string input, int balls)
{
    int length = strlen(input);
    int placeholder = 0;

    if (balls < length)
    {
        numb = input[(length - balls)] - 0;
        balls++;
        convert(input, balls);
        numb = numb * 10^(length -  balls);
    }
  return numb;
}