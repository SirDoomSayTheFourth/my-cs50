// Practice working with structs
// Practice applying sorting algorithms

#include <cs50.h>
#include <stdio.h>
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
    int middle = length - length/2;
    int left[length/2];
    for(int i = 0; i < length/2; i++)
    {
        left[i] = number[i];
        printf("left:%i \n ", left[i]);
    }
    int fedgsrajukhgifjukh[middle];
    for(int b = length/2; b < length; b++)
    {
        fedgsrajukhgifjukh[b] = fedgsrajukhgifjukh[b];
        printf("right:%i \n", fedgsrajukhgifjukh[b]);
    }
       sort_cities(length/2, left);
       sort_cities(middle, fedgsrajukhgifjukh);
       merge(fedgsrajukhgifjukh, left, length);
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
