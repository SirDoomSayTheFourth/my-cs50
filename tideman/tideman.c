#include <cs50.h>
#include <stdio.h>
#include <string.h>

// Max number of candidates
#define MAX 9

// preferences[i][j] is number of voters who prefer i over j
int preferences[MAX][MAX];

// locked[i][j] means i is locked in over j
bool locked[MAX][MAX];

// Each pair has a winner, loser
typedef struct
{
    int winner;
    int loser;
}
pair;

// Array of candidates
string candidates[MAX];
pair pairs[MAX * (MAX - 1) / 2];

int pair_count = 0;
int candidate_count;

// Function prototypes
bool vote(int rank, string name, int ranks[]);
void record_preferences(int ranks[]);
void add_pairs(void);
void sort_pairs(void);
bool iscycle(int loser, int winner);
void lock_pairs(void);
void print_winner(void);

int main(int argc, string argv[])
{
    // Check for invalid usage
    if (argc < 2)
    {
        printf("Usage: tideman [candidate ...]\n");
        return 1;
    }

    // Populate array of candidates
    candidate_count = argc - 1;
    if (candidate_count > MAX)
    {
        printf("Maximum number of candidates is %i\n", MAX);
        return 2;
    }
    for (int i = 0; i < candidate_count; i++)
    {
        candidates[i] = argv[i + 1];
    }

    // Clear graph of locked in pairs
    for (int i = 0; i < candidate_count; i++)
    {
        for (int j = 0; j < candidate_count; j++)
        {
            locked[i][j] = false;
        }
    }

    pair_count = 0;
    int voter_count = get_int("Number of voters: ");

    // Query for votes
    for (int i = 0; i < voter_count; i++)
    {
        // ranks[i] is voter's ith preference
        int ranks[candidate_count];

        // Query for each rank
        for (int j = 0; j < candidate_count; j++)
        {
            string name = get_string("Rank %i: ", j + 1);

            if (!vote(j, name, ranks))
            {
                printf("Invalid vote.\n");
                return 3;
            }
        }

        record_preferences(ranks);

        printf("\n");
    }

    add_pairs();
    sort_pairs();
    lock_pairs();
    print_winner();
    return 0;
}

// Update ranks given a new vote
bool vote(int rank, string name, int ranks[])
{
    for(int b = 0; b < candidate_count; b++)
    {
        if (strcmp(name, candidates[b]) == 0)
        {
           ranks[rank] = b;
           return true;
        }
    }

    return false;
}

// Update preferences given one voter's ranks
void record_preferences(int ranks[])
{
    // TODO=
        for(int i = 0; i < candidate_count - 1; i++)
        {
            for(int b = i; b < candidate_count - 1; b++)
            {
               preferences[ranks[i]][ranks[b + 1]] =  preferences[ranks[i]][ranks[b + 1]] + 1;
            }
        }
    return;
}


// Record pairs of candidates where one is preferred over the other for(int i = 0; i < candidate_count; i++)
    //{
       // for(int b = 0; b < candidate_count; b++)
       // {
         //   printf("%i ",preferences[i][b]);

       // }
     //   printf("\n");

   // }

void add_pairs(void)
{

    for(int c = 0; c < candidate_count; c++)
        {
            for(int i = 0; i < candidate_count; i++)
            {
                 printf("%i ", preferences[c][i]);
            }
            printf("\n");
        }

        for(int i = 0; i < candidate_count; i++)
        {
            for(int b = i; b < candidate_count; b++ )
            {
                if(preferences[b][i] < preferences[i][b])
                {
                    pairs[pair_count].winner = i;
                    pairs[pair_count].loser = b;
                    pair_count++;

                 }
                else if (preferences[b][i] == preferences[i][b])
                {
                 //do nothing lol
                 }
                 else
                  {
                      pairs[pair_count].winner = b;
                      pairs[pair_count].loser = i;
                     pair_count++;
                   }
            }
        }
    return;
}

// Sort pairs in decreasing order by strength of victory
void sort_pairs(void)
{
    pair temppair;
    int swaps = 1;
    for(int c = 0; c < candidate_count - 1; c++)
        {
            printf("%i-%i ", pairs[c].winner, pairs[c].loser);
            printf("\n");
        }
    for(int i = 0; swaps > 0; i++)
    {
        swaps = 0;
        for(int b = i; b < candidate_count; b++)
        {
            if((preferences[pairs[i].winner][pairs[i].loser] - preferences[pairs[i].loser][pairs[i].winner]) < (preferences[pairs[b].winner][pairs[b].loser] - preferences[pairs[b].loser][pairs[b].winner]))
            {
                temppair = pairs[b];
                pairs[b] = pairs[i];
                pairs[i] = temppair;
                swaps++;
            }

        }
    }
    return;
}

// Lock pairs into the candidate graph in order, without creating cycles
void lock_pairs(void)
{
    bool shouldlock = false;
             for(int i = 0; i < pair_count; i++)
             {
                shouldlock = iscycle(pairs[i].loser, pairs[i].winner);
               if (shouldlock == false && locked[pairs[i].loser][pairs[i].winner] == false)
               {
                locked[pairs[i].winner][pairs[i].loser] = true;
               }
             }

    return;
}
bool iscycle(int loser, int winner)
{
     if(locked[loser][winner] == true)
        {
          return true;
        }

    for(int b = 0; b < candidate_count - 1; b++)
        {
           if(locked[loser][b] == true)
            {
               if(iscycle(b, winner) == true)
               {
                return true;
               }
            }
        }
        return false;
}

// Print the winner of the election
void print_winner(void)
{
    int x = 0;
    for(int i = 0; i < candidate_count; i++)
    {
        x = 0;
        for(int b = 0; x < candidate_count; b++)
        {
            if(locked[b][i] == false)
            {
                x++;
                printf("x is %i\n",x);
            }
        }
        if(x == candidate_count)
        {
            printf("%s\n",candidates[i]);
        }
    }

    return;
}