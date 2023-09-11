#include "helpers.h"
#include <math.h>
RGBTRIPLE checkavg(RGBTRIPLE surpixels[], int numbpixels);
// Convert image to grayscale
void grayscale(int height, int width, RGBTRIPLE image[height][width])
{
    float avg;
    float rgb[3];
    for(int i = 0; i < height; i++)
    {
        for(int b = 0; b < width; b++)
        {
           rgb[0] = image[i][b].rgbtBlue;
           rgb[1] = image[i][b].rgbtGreen;
           rgb[2] = image[i][b].rgbtRed;
           avg = (rgb[0] + rgb[1] + rgb[2]) / 3.0;
           avg = round(avg);
           image[i][b].rgbtBlue = avg;
           image[i][b].rgbtGreen = avg;
           image[i][b].rgbtRed = avg;
        }
    }
    return;
}

// Reflect image horizontally
void reflect(int height, int width, RGBTRIPLE image[height][width])
{
    RGBTRIPLE tempixel;
    for(int i = 0; i < height; i++)
    {
        for(int b = 0, half = width/2; b < half; b++)
        {
            tempixel = image[i][b];
            image[i][b] = image [i][width - b - 1];
            image [i][width - b - 1] = tempixel;

        }
    }
    return;
}

// Blur image
void blur(int height, int width, RGBTRIPLE image[height][width])
{
    //there are so many forloops in this function it makes my stomach hurt
    int numbpixels;
    RGBTRIPLE surpixels[9];
    RGBTRIPLE copy[height][width];
    //copy the pixels onto a temp pixel
    for(int row = 0; row < height; row++)
    {
        for(int column = 0; column < width; column++)
        {
            copy[row][column] = image[row][column];
        }
    }
    //next 2 loops are for checking every pixel
    for(int row = 0; row < height; row++)
    {
        for(int column = 0; column < width; column++)
        {
            numbpixels = 0;
            //following 2 loops are for checking the surrounding pixels of the pixel in question
            for(int checkery = row - 1; checkery < row + 2; checkery++)
            {
                if (checkery > -1 && checkery < height)
                {
                    for(int checkerx = column - 1; checkerx < column + 2; checkerx++)
                    {
                        if(checkerx > -1 && checkerx < width)
                        {
                            surpixels[numbpixels] = image[checkery][checkerx];
                            numbpixels++;
                        }
                    }
                }
            }
            //all surronding pixels checked
            if(numbpixels > 0)
            {
                copy[row][column] =checkavg(surpixels, numbpixels);
            }
        }
    }
    //this is an ugly quadriple forloop, near incomphrensible, will appear in my nightmares
    for(int row = 0; row < height; row++)
    {
        for(int column = 0; column < width; column++)
        {
            image[row][column] = copy[row][column];
        }
    }

    return;
}
RGBTRIPLE checkavg(RGBTRIPLE surpixels[], int numbpixels)
{
    float red = 0;
    float blue = 0;
    float green = 0;
    float numbpixel = numbpixels;
    RGBTRIPLE image;
    for(int i = 0; i < numbpixels; i++)
    {
        red = red + surpixels[i].rgbtRed;
        blue = blue + surpixels[i].rgbtBlue;
        green = green + surpixels[i].rgbtGreen;
    }
    red = red / numbpixel;
    blue = blue / numbpixel;
    green = green / numbpixel;
    red = round(red);
    blue = round (blue);
    green = round (green);
    image.rgbtRed = red;
    image.rgbtBlue = blue;
    image.rgbtGreen = green;
    return image;
}

// Detect edges
void edges(int height, int width, RGBTRIPLE image[height][width])
{
    return;
}

