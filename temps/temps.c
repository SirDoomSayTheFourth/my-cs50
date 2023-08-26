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
