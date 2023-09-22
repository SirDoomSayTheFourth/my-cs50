// Implements a dictionary's functionality

#include <ctype.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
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
char bufword[LENGTH];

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
        if(cursor->word == word)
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
    while (fscanf(txtfile, "%s", bufword) == 0)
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
    }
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
node *unloadcursor = malloc(sizeof(node));
unloadcursor = table[index];
bool unload(int index)
{
    if(index > N)
    {
        return true;
    }
    if(unloadcursor == NULL)
    {
        unloadcursor = table[index++];
        unload{index++};
    }
    
    unload(index);
    return false;
}
