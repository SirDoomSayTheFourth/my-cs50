#include <cs50.h>
#include <stdio.h>
#include <ctype.h>
int calcgrade(string text);

int main(void)
{
    string text = get_string("Text: ");
    int grade = calcgrade(text);
    printf("%i", grade);

}
int calcgrade(string text)
{
    int letters = 0;
    int sentences = 0;
    int words = 0;
    int index;
    for (int i = 0; text[i] != '\0'; i++)
    {
      if (isalpha(text[i]))
      {
        letters++;
      }
      else if (int ispunct(text[i]))
      {
        sentences++;
      }
      else
      {
        words++;
      }
    }
    index = 0.0588 * (letters/words * 100) - 0.296 * (sentences/words * 100) - 15.8;
    return index;

}
