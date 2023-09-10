#include "helpers.h"

// Convert image to grayscale
void grayscale(int height, int width, RGBTRIPLE image[height][width])
{
    int avg;
    int rgb[3];
    for(int i = 0; i < height; i++)
    {
        for(int b = 0; b < width; b++)
        {
           rgb[0] = image[i][b].rgbtBlue;
           rgb[1] = image[i][b].rgbtGreen;
           rgb[2] = image[i][b].rgbtRed;
           avg = (rgb[0] + rgb[1] + rgb[2]) / 3;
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
    int numbpixels;
    RGBTRIPLE surpixels[9];
    int checkery;
    int checkerx;
    //first 2 loops are for checking every pixel
    for(int i = 0; i < height; i++)
    {
        for(int b = 0; b < width; b++)
        {
            //following 2 loops are for checking the surrounding pixels
            for(int j = i - 1; j < 2; j++)
            {
                checkery = j;
                if (checkery > -1 || checkery < height)
                {
                    for(int c = i - 1; c < 2; c++)
                    {
                        checkerx =

                    }
                }
            }



        }
    }
    //this is an ugly quadriple forloop, near incomphrensible, will appear in my nightmares
    return;
}

// Detect edges
void edges(int height, int width, RGBTRIPLE image[height][width])
{
    return;
}

