// Practice working with structs
// Practice applying sorting algorithms

#include <cs50.h>
#include <stdio.h>
#include <stdlib.h>

#define NUM_CITIES 10

typedef struct
{
    string city;
    int temp;
}
avg_temp;

avg_temp temps[NUM_CITIES];

avg_temp sort_cities(int length, avg_temp temp[]);
avg_temp merge (avg_temp r[], avg_temp l[], int length);

int main(void)
{
    temps[0].city = "Austin";
    temps[0].temp = 97;

    temps[1].city = "Boston";
    temps[1].temp = 82;

    temps[2].city = "Chicago";
    temps[2].temp = 85;

    temps[3].city = "Denver";
    temps[3].temp = 90;

    temps[4].city = "Las Vegas";
    temps[4].temp = 105;

    temps[5].city = "Los Angeles";
    temps[5].temp = 82;

    temps[6].city = "Miami";
    temps[6].temp = 97;

    temps[7].city = "New York";
    temps[7].temp = 85;

    temps[8].city = "Phoenix";
    temps[8].temp = 107;

    temps[9].city = "San Francisco";
    temps[9].temp = 66;

    sort_cities(10, temps);

    printf("\nAverage July Temperatures by City\n\n");

    for (int i = 0; i < NUM_CITIES; i++)
    {
        printf("%s: %i\n", temps[i].city, temps[i].temp);
    }
}

// TODO: Sort cities by temperature in descending order
avg_temp sort_cities(int length, avg_temp temp[])
{

    if (2 > length)
    {
        return *temp;
    }
    int middle = length - length/2;
    avg_temp *left = malloc(sizeof(avg_temp) * length/2);
    for(int i = 0; i < length/2; i++)
    {
        left[i] = temp[i];
    }
    avg_temp *right = malloc(sizeof(avg_temp) * middle);
    for(int b = length/2, i = 0; b < length; b++, i++)
    {
        right[i] = temp[b];
    }
      *left = sort_cities(length/2, left);
      *right =sort_cities(middle, right);
      avg_temp *all = malloc(sizeof(avg_temp) * length);
       *all = merge(right, left, length);
       return *left;

}
avg_temp merge (avg_temp r[], avg_temp l[], int length)
{
    int inquestionleft = 0;
    int inquestionright = 0;
    int i = 0;
    avg_temp *newlist = malloc(sizeof(avg_temp) * length);
    int middle = length - length/2;
    while (inquestionleft + inquestionright < length)
    {
        if(l[inquestionleft].temp > r[inquestionright].temp)
        {
            newlist[i] = r[inquestionright];
            i++;
            inquestionright++;
        }
        else
        {
            newlist[i] = r[inquestionleft];
            i++;
            inquestionleft++;
        }
        if(inquestionleft > sizeof(l) / sizeof(l[0]))
        {
            for(int b = inquestionright; b < sizeof(r[]); b++)
            {
                newlist[i] = r[inquestionright];
                i++;
                inquestionright++
            }
        }

    }
    return newlist;
}