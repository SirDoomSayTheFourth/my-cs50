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
    int newballs = convert(input, 0);
    newballs += 3;
    printf("%i\n", newballs);
}

int convert(string input, int balls)
{
    int length = strlen(input);
    int placeholder = 0;
    int numb = 0;

    if (balls < length)
    {

        placeholder = input[balls] - '0';
        balls++;
        placeholder = placeholder * pow(10, length - balls);
        numb = placeholder + convert(input, balls);
    }
    return numb;
}