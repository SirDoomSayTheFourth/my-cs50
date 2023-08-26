// Practice working with structs
// Practice applying sorting algorithms

#include <cs50.h>
#include <stdio.h>
#include <math.h>
void sort_cities(int length, int start, int end, int tamp[]);
void merge (int r[], int l[], int length);

int main(void)
{
    int numbers[6] = {3,6,2,1,5,2};
    sort_cities()


}

// TODO: Sort cities by temperature in descending order
void sort_cities(int length, int start, int end, int number[])
{

   if (2 > length)
    {
        return;
    }
    int middle = length - length/2;
    avg_temp left[length/2];
    for(int i = 0; i < length/2; i++)
    {
        left[i] = temp[i];
        printf("left: %s: %i\n", left[i].city, left[i].temp);
    }
    avg_temp right[middle];
    for(int b = middle; b < length; b++)
    {
        right[b] = temp[b];
        printf("right: %s: %i\n", right[b].city, right[b].temp);
    }
       sort_cities(length/2, temp);
       sort_cities(middle, temp);
       merge(right, left, length);
}
void merge (int r[], int l[], int length)
{
   for(int i = 0; i < length; i++)
   {
    if (l[i].temp < r[i].temp)
    {
        numbers[i] = l[i];

    }
    else
    {
        numbers[i] = r[i];
    }
   }

}
