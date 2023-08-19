#include <cs50.h>
#include <stdio.h>
#include <ctype.h>
#include <math.h>
int calcgrade(string text);
bool issent(char charc);

int main(void)
{
    string text = get_string("Text: ");
    int grade = calcgrade(text);
    if (grade < 0)
    {
        printf("Before Grade 1");
    }
    else if (16 < grade)
    {
       printf("Grade 16+");
    }
    else
    {
        printf("Grade %i\n", grade);
    }


}
int calcgrade(string text)
{
    float letters = 0;
    float sentences = 0;
    float words = 0;
    float index;
    for (int i = 0; text[i] != '\0'; i++)
    {
      if (isalpha(text[i]))
      {
        letters++;
      }
      else if (issent(text[i]) == true)
      {
        sentences++;
      }
      else if(text[i] == ' ')
      {
        words++;
      }
    }
    words++;
    printf("lets %i ", letters);
    printf("words %i ", words);
    printf("sents %i", sentences);

    index = 0.0588 * (letters/words * 100) - 0.296 * (sentences/words * 100) - 15.8;
    if (index > 1 && index < 16)
    {
        index = round(index);
    }
    else if (index < 1)
    {
       index = 0;
    }
    else if (index > 16)
    {
       index = 17;
    }
    return index;

}
bool issent(char charc)
{
    bool issentence;
    if (charc == '!'||charc == '.'||charc == '?')
    {
        issentence = true;
    }
    else
    {
        issentence = false;
    }
    return issentence;
}
