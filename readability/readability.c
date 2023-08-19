#include <cs50.h>
#include <stdio.h>
int count_letters(string text);

int main(void)
{
    string text = get_string("Text: ");
    int letterscount = count_letters(text);
}
int count_letters(string text)
{
    int letters;
    for (int i = 0; text[i] != '\0'; i++)
    {
       printf("%i", i);
    }
    return letters;
}