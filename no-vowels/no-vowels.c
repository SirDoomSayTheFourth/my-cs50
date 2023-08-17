// Write a function to replace vowels with numbers
// Get practice with strings
// Get practice with command line
// Get practice with switch

#include <cs50.h>
#include <stdio.h>

string leetify(string argva);

int main(int argc, string argv[])
{
    string leet = leetify(argv[1]);
    printf("%s\n", leet);
}
string leetify(string argva)
{
    for (int i = 0; argva[i] != '\0'; i++)
    {
        switch(argva[i])
        {
            case 'a':
            argva[i] = '6';
             break;
            case 'e':
            argva[i] = '3';
             break;
            case 'i':
            argva[i] = '1';
             break;
            case 'o':
            argva[i] = '0';
             break;
              default:
              break;
        }

    }
    return argva;
}