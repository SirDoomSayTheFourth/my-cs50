#include "helpers.h"
#include <math.h>
#include <stdlib.h>
RGBTRIPLE checkavg(RGBTRIPLE surpixels[], int numbpixels);
RGBTRIPLE GMATRIX(RGBTRIPLE surpixels[]);
// Convert image to grayscale
void grayscale(int height, int width, RGBTRIPLE image[height][width])
{
    float avg;
    float rgb[3];
    for (int i = 0; i < height; i++)
    {
        for (int b = 0; b < width; b++)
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
    for (int i = 0; i < height; i++)
    {
        for (int b = 0, half = width / 2; b < half; b++)
        {
            tempixel = image[i][b];
            image[i][b] = image[i][width - b - 1];
            image[i][width - b - 1] = tempixel;
        }
    }
    return;
}

// Blur image
void blur(int height, int width, RGBTRIPLE image[height][width])
{
    // there are so many forloops in this function it makes my stomach hurt
    int numbpixels;
    RGBTRIPLE surpixels[9];
    RGBTRIPLE copy[height][width];
    // copy the pixels onto a temp pixel
    for (int row = 0; row < height; row++)
    {
        for (int column = 0; column < width; column++)
        {
            copy[row][column] = image[row][column];
        }
    }
    // next 2 loops are for checking every pixel
    for (int row = 0; row < height; row++)
    {
        for (int column = 0; column < width; column++)
        {
            numbpixels = 0;
            // following 2 loops are for checking the surrounding pixels of the pixel in question
            for (int checkery = row - 1; checkery < row + 2; checkery++)
            {
                if (checkery > -1 && checkery < height)
                {
                    for (int checkerx = column - 1; checkerx < column + 2; checkerx++)
                    {
                        if (checkerx > -1 && checkerx < width)
                        {
                            surpixels[numbpixels] = image[checkery][checkerx];
                            numbpixels++;
                        }
                    }
                }
            }
            // all surronding pixels checked
            if (numbpixels > 0)
            {
                copy[row][column] = checkavg(surpixels, numbpixels);
            }
        }
    }
    // this is an ugly quadriple forloop, near incomphrensible, will appear in my nightmares
    for (int row = 0; row < height; row++)
    {
        for (int column = 0; column < width; column++)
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
    for (int i = 0; i < numbpixels; i++)
    {
        red = red + surpixels[i].rgbtRed;
        blue = blue + surpixels[i].rgbtBlue;
        green = green + surpixels[i].rgbtGreen;
    }
    red = red / numbpixel;
    blue = blue / numbpixel;
    green = green / numbpixel;
    red = round(red);
    blue = round(blue);
    green = round(green);
    image.rgbtRed = red;
    image.rgbtBlue = blue;
    image.rgbtGreen = green;
    return image;
}

// Detect edges
void edges(int height, int width, RGBTRIPLE image[height][width])
{
    int numbpixels;
    RGBTRIPLE surpixels[9];
    RGBTRIPLE copy[height][width];
    // copy the pixels onto a temp image
    for (int row = 0; row < height; row++)
    {
        for (int column = 0; column < width; column++)
        {
            copy[row][column] = image[row][column];
        }
    }
    // next 2 loops are for checking every pixel
    for (int row = 0; row < height; row++)
    {
        for (int column = 0; column < width; column++)
        {
            numbpixels = 0;
            // following 2 loops are for checking the surrounding pixels of the pixel in question
            for (int checkery = row - 1; checkery < row + 2; checkery++)
            {
                if (checkery > -1 && checkery < height)
                {
                    for (int checkerx = column - 1; checkerx < column + 2; checkerx++)
                    {
                        if (checkerx > -1 && checkerx < width)
                        {
                            surpixels[numbpixels] = image[checkery][checkerx];
                            numbpixels++;
                        }
                        else
                        {
                            surpixels[numbpixels] = image[checkery][checkerx];
                            surpixels[numbpixels].rgbtBlue = 0;
                            surpixels[numbpixels].rgbtGreen = 0;
                            surpixels[numbpixels].rgbtRed = 0;
                            numbpixels++;
                        }
                    }
                }
                else
                {
                    for (int checkerx = column - 1; checkerx < column + 2; checkerx++)
                    {
                        surpixels[numbpixels] = image[1][1];
                        surpixels[numbpixels].rgbtBlue = 0;
                        surpixels[numbpixels].rgbtGreen = 0;
                        surpixels[numbpixels].rgbtRed = 0;
                        numbpixels++;
                    }
                }
            }
            // all surronding pixels checked
            copy[row][column] = GMATRIX(surpixels);
        }
    }
    // copy the temp pixels into the og image
    for (int row = 0; row < height; row++)
    {
        for (int column = 0; column < width; column++)
        {
            image[row][column] = copy[row][column];
        }
    }
    return;
}
RGBTRIPLE GMATRIX(RGBTRIPLE surpixels[])
{
    int absmulti = -1;
    int multiplier = -1;
    int GXr = 0;
    int GXb = 0;
    int GXg = 0;
    int GYr = 0;
    int GYb = 0;
    int GYg = 0;
    RGBTRIPLE image;
    int b = 0;
    RGBTRIPLE surpixel[9];
    for (int i = 0; i < 9; i++)
    {
        surpixel[i] = surpixels[i];
    }

    for (int i = 0; i < 3; i++)
    {
        GXb += surpixel[b].rgbtBlue * multiplier;
        GXg += surpixel[b].rgbtGreen * multiplier;
        GXr += surpixel[b].rgbtRed * multiplier;
        multiplier = multiplier + abs(absmulti);
        b++;
        GXb += surpixel[b].rgbtBlue * multiplier;
        GXg += surpixel[b].rgbtGreen * multiplier;
        GXr += surpixel[b].rgbtRed * multiplier;
        multiplier = multiplier + abs(absmulti);
        b++;
        GXb += surpixel[b].rgbtBlue * multiplier;
        GXg += surpixel[b].rgbtGreen * multiplier;
        GXr += surpixel[b].rgbtRed * multiplier;
        b++;
        if (multiplier == 1)
        {
            multiplier = -2;
            absmulti = -2;
        }
        else if (multiplier == 2)
        {
            multiplier = -1;
            absmulti = -1;
        }
    }
    b = 0;
    multiplier = -1;
    for (int i = 0; i < 3; i++)
    {
        GYb += surpixel[b].rgbtBlue * multiplier;
        GYg += surpixel[b].rgbtGreen * multiplier;
        GYr += surpixel[b].rgbtRed * multiplier;
        b++;
        GYb += surpixel[b].rgbtBlue * (multiplier + multiplier);
        GYg += surpixel[b].rgbtGreen * (multiplier + multiplier);
        GYr += surpixel[b].rgbtRed * (multiplier + multiplier);
        b++;
        GYb += surpixel[b].rgbtBlue * multiplier;
        GYg += surpixel[b].rgbtGreen * multiplier;
        GYr += surpixel[b].rgbtRed * multiplier;
        b++;
        multiplier++;
    }
    image.rgbtRed = round(sqrt((pow(GXr, 2) + pow(GYr, 2))));
    image.rgbtGreen = round(sqrt((pow(GXg, 2) + pow(GYg, 2))));
    image.rgbtBlue = round(sqrt((pow(GXb, 2) + pow(GYb, 2))));
    if (sqrt((pow(GXr, 2) + pow(GYr, 2))) > 255)
    {
        image.rgbtRed = 255;
    }
    if (sqrt((pow(GXg, 2) + pow(GYg, 2))) > 255)
    {
        image.rgbtGreen = 255;
    } 
    if (sqrt((pow(GXb, 2) + pow(GYb, 2))) > 255)
    {
        image.rgbtBlue = 255;
    }
    return image;
}