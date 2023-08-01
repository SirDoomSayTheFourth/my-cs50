#include <cs50.h>
#include <stdio.h>

int main(void)
{
    long numba = 0;
    long multi = 1;
    long numbe = 0;
    long digits = 0;
    long checksum = 0;
    numba = get_long("number: ");
    while (multi < numba)
    {
        digits++;
        multi = multi * 10;
    }
    for (int b = 0; 2 > b; b++)
    {
        multi = 1;
        for (int i = 0; 8 > i; i++)
        {
            if (b == 1 && multi == 1)
            {

                multi = multi * 10;
                numbe = numba % multi;
            }
            else
            {
                multi = multi * 100;
            }

            numbe = numba % multi;
            if (numbe < multi / 10)
            {
                numbe = 0;
            }
            while (numbe > 9)
            {
                numbe = numbe / 10;
            }

            if (b == 0)
            {
                numbe = numbe * 2;
            }

            if (numbe > 9)
            {
                checksum = checksum + (numbe - 10);
                checksum = checksum + (numbe / 10);
            }
            else
            {
                checksum = checksum + numbe;
            }
        }
    }
    multi = 1;
    for (int d = 0; digits - 2 > d; d++)
    {
        multi = multi * 10;
    }
    multi = numba / multi;
    if (checksum % 10 > 0)
    {
        printf("INVALID\n");
    }
    else if ((multi == 34 || multi == 37) && (digits == 15))
    {
        printf("AMEX\n");
    }
    else if (multi > 50 && 56 > multi && digits == 16)
    {
        printf("MASTERCARD\n");
    }
    else if ((multi / 10 == 4) && (digits == 16 || digits == 13))
    {
        printf("VISA\n");
    }
    else
    {
        printf("INVALID\n");
    }
}
