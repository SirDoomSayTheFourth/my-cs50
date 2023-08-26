// Practice working with structs
// Practice applying sorting algorithms

#include <cs50.h>
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
void sort_cities(int length, int tamp[]);
void merge (int r[], int l[], int length);
int numbers[6] = {3,6,2,1,5,4};

int main(void)
{

    sort_cities(6 , numbers);
    for(int i = 0; i < 6; i++)
    {
      printf("%i ", numbers[i]);
    }




}

// TODO: Sort cities by temperature in descending order
void sort_cities(int length, int number[])
{

   if (2 > length)
    {
        return;
    }
    int lengths = length;
    int middle = length - length/2;
    int *right = (int *)malloc(middle * sizeof(int));
    int *left = (int *)malloc((length - middle) * sizeof(int));
    for(int i = 0; i < lengths/2; i++)
    {
        left[i] = number[i];
        printf("left:%i \n ", left[i]);
    }
    for(int b = lengths/2; b < length; b++)
    {
        right[b] = number[b];
        printf("right:%i \n", right[b]);
    }
       sort_cities(lengths/2, left);
       sort_cities(middle, right);
       merge(right, left, lengths);
}
void merge (int r[], int l[], int length)
{
   for(int i = 0; i < length; i++)
   {
    if (l[i] < r[i])
    {
        numbers[i] = l[i];

    }
    else
    {
        numbers[i] = r[i];
    }
   }

}
