// Practice working with structs
// Practice applying sorting algorithms

#include <cs50.h>
#include <stdio.h>

#define NUM_CITIES 11

typedef struct
{
    string city;
    int temp;
}
avg_temp;

avg_temp temps[NUM_CITIES];

void sort_cities(int length, avg_temp tamp[]);
void merge (avg_temp r[], avg_temp l[], int length);

int main(void)
{
    temps[0].city = "Austin";
    temps[0].temp = 21;

    temps[1].city = "Boston";
    temps[1].temp = 852;

    temps[2].city = "Chicago";
    temps[2].temp = 1;

    temps[3].city = "Denver";
    temps[3].temp = 13;

    temps[4].city = "Las Vegas";
    temps[4].temp = 32;

    temps[5].city = "Los Angeles";
    temps[5].temp = 64;

    temps[6].city = "Miami";
    temps[6].temp = 97;

    temps[7].city = "New York";
    temps[7].temp = 42;

    temps[8].city = "Phoenix";
    temps[8].temp = 12;

    temps[9].city = "San Francisco";
    temps[9].temp = 32;

    temps[10].city = "placeholder";
    temps[10].temp = 1;

    sort_cities(10, temps);

    printf("\nAverage July Temperatures by City\n\n");

    for (int i = 0; i < NUM_CITIES - 1; i++)
    {
        printf("%s: %i\n", temps[i].city, temps[i].temp);
    }
}

// TODO: Sort cities by temperature in descending order
void sort_cities(int length, avg_temp temp[])
{
    if (4 > length)
    {
        return;
    }
    avg_temp left[length/2];
    for(int i = 0; i < length/2; i++)
    {
        left[i] = temp[i];
        printf("left[i]: %s: %i\n", left[i].city, left[i].temp );
    }
    avg_temp right[length/2];
    for(int b = length/2; b < length; b++)
    {
        right[b] = temp[b];
        printf("right[i]: %s: %i\n", right[b].city, right[b].temp );
    }

    if (length > 1)
    {
       sort_cities(sizeof(left) / sizeof(left[0]), left);
       sort_cities(sizeof(right) / sizeof(right[0]), right);
       merge(right, left, length);
    }
}
void merge (avg_temp r[], avg_temp l[], int length)
{
   for(int i = 0; i < length/2; i++)
   {
    if (l[i].temp < r[i].temp)
    {
        temps[i] = l[i];

    }
    else
    {
        temps[i] = r[i];
    }
   }

}
