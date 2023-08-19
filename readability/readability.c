#include <cs50.h>
#include <stdio.h>
#include <ctype.h>
int calcgrade(string text);

int main(void)
{
    string text = get_string("Text: ");
    int grade = count_letters(text);
    int sentcount = count_sentences(text);
}
int calcgrade(string text)
{
    int letters = 0;
    int sentences = 0;
    int words = 0;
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
}
