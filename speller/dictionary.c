// Implements a dictionary's functionality

#include <ctype.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <cs50.h>
#include <strings.h>
#include <string.h>
#include "dictionary.h"

// Represents a node in a hash table
typedef struct node
{
    char word[LENGTH + 1];
    struct node *next;
}
node;

// TODO: Choose number of buckets in hash table
const unsigned int N = 26;
int wordcount = 0;
char bufword[LENGTH + 1];

// Hash table
node *table[N];

// Returns true if word is in dictionary, else false
bool check(const char *word)
{
    // TODO
    int index = hash(word);
    node *cursor = table[index];
    while(cursor != NULL)
    {
        if(strcasecmp(cursor->word, word) == 0)
        {
            return true;
        }
        cursor = cursor->next;
    }

    return false;
}

// Hashes word to a number
unsigned int hash(const char *word)
{
    // TODO: Improve this hash function
    return toupper(word[0]) - 'A';
}

// Loads dictionary into memory, returning true if successful, else false
bool load(const char *dictionary)
{
    FILE *txtfile = fopen(dictionary, "r");
    if (txtfile == NULL)
    {
        return false;
    }
    while (fscanf(txtfile, "%s", bufword) > 0)
    {
        node *newword = malloc(sizeof(node));
        if (newword == NULL)
        {
            return false;
        }
        strcpy(newword->word, bufword);
        newword->next = NULL;
        wordcount++;
        int index = hash(newword->word);
        newword->next = table[index];
        table[index] = newword;
        free(newword);
    }

    fclose(txtfile);
     return true;
}

// Returns number of words in dictionary if loaded, else 0 if not yet loaded
unsigned int size(void)
{
    // TODO
    int count = wordcount;
    return count;
}

// Unloads dictionary from memory, returning true if successful, else false

bool unload()
{
   for(int i = 0; i < N; i++)
   {
    node* cursor = NULL;
    node* temp = table[i];
    while (cursor != NULL)
    {
        cursor = temp->next;
        free(temp);
        temp = cursor;
    }
    free(temp);
   free(cursor);
   }

   return true;
}
