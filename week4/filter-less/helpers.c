#include "helpers.h"
#include <math.h>

// Convert image to grayscale
void grayscale(int height, int width, RGBTRIPLE image[height][width])
{
    int avg;
    for(int i = 0 ;i< height;i++)
    {
        for(int j = 0 ; j < width;j++)
        {
            avg = (image[i][j].rgbtBlue+image[i][j].rgbtRed+image[i][j].rgbtGreen)/3;
            
                image[i][j].rgbtBlue = avg;
                image[i][j].rgbtGreen = avg;
                image[i][j].rgbtRed = avg;
            
        }
    }
    
    return;
}

// Convert image to sepia
void sepia(int height, int width, RGBTRIPLE image[height][width])
{
    int newRed;
    int newGreen;
    int newBlue;
    for(int i = 0 ;i< height;i++)
    {
        for(int j = 0 ; j < width;j++)
        {

            newGreen = round(0.349 * image[i][j].rgbtRed + 0.686 * image[i][j].rgbtGreen + 0.168 * image[i][j].rgbtBlue);
            newGreen = round(0.349 * image[i][j].rgbtRed + .686 * image[i][j].rgbtGreen + .168 * image[i][j].rgbtBlue);
            newBlue = round(0.272 * image[i][j].rgbtRed + 0.534 * image[i][j].rgbtGreen + 0.131 * image[i][j].rgbtBlue);
            if (newRed > 255) newRed = 255;
            if (newGreen > 255) newGreen = 255;
            if (newBlue > 255) newBlue = 255;

            image[i][j].rgbtBlue = newBlue;
            image[i][j].rgbtGreen = newGreen;
            image[i][j].rgbtRed = newRed; 
            
        }
    }

    return;
}


// Reflect image horizontally
void reflect(int height, int width, RGBTRIPLE image[height][width])
{
    int tmpred;
    int tmpblue;
    int tmpgreen;
    for (int i = 0;i<height;i++)
    {
        for(int j = 0;j<width/2;j++)
        {
            
            tmpred = image[i][j].rgbtRed;
            image[i][j].rgbtRed = image[i][width - j-1].rgbtRed;
            image[i][width - j-1].rgbtRed = tmpred;

            tmpgreen = image[i][j].rgbtGreen;
            image[i][j].rgbtGreen = image[i][width - j-1].rgbtGreen;
            image[i][width - j-1].rgbtGreen = tmpgreen;

            tmpblue = image[i][j].rgbtBlue;
            image[i][j].rgbtBlue = image[i][width - j-1].rgbtBlue;
            image[i][width - j-1].rgbtBlue = tmpblue;

            
        }

    }
    return;
}

// Blur image
void blur(int height, int width, RGBTRIPLE image[height][width])
{
    int sumRed, sumGreen, sumBlue, count;
    RGBTRIPLE temp[height][width];

    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < width; j++)
        {
            sumRed = sumGreen = sumBlue = count = 0;

            for (int di = -1; di <= 1; di++)
            {
                for (int dj = -1; dj <= 1; dj++)
                {
                    int ni = i + di;
                    int nj = j + dj;

                    if (ni >= 0 && ni < height && nj >= 0 && nj < width)
                    {
                        sumRed+= image[ni][nj].rgbtRed;
                        sumGreen+= image[ni][nj].rgbtGreen;
                        sumBlue  += image[ni][nj].rgbtBlue;
                        count++;
                    }
                }
            }
            temp[i][j].rgbtRed   = round(sumRed / (float)count);
            temp[i][j].rgbtGreen = round(sumGreen / (float)count);
            temp[i][j].rgbtBlue  = round(sumBlue / (float)count);
        }
    }
    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < width; j++)
        {
            image[i][j] = temp[i][j];
        }
    }
}


