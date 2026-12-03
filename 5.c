#include <stdio.h>

int main()
{
    int photo[3][3][3], rot[3][3][3], bright[3][3][3];
    int c, i, j, clamped = 0, rb[3][3], sum[3], best;
    float bw[3][3];
    char *names[3] = {"Red", "Green", "Blue"};

    for (c = 0; c < 3; c++)
    {
        printf("Enter %s channel (3x3):\n", names[c]);
        for (i = 0; i < 3; i++)
            for (j = 0; j < 3; j++)
                scanf("%d", &photo[c][i][j]);
    }

    for (c = 0; c < 3; c++)
    {
        printf("%s channel:\n", names[c]);
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 3; j++)
                printf("%d ", photo[c][i][j]);
            printf("\n");
        }
    }

    printf("Black and white photo:\n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            bw[i][j] = (photo[0][i][j] + photo[1][i][j] + photo[2][i][j]) / 3.0;
            printf("%.2f ", bw[i][j]);
        }
        printf("\n");
    }

    for (c = 0; c < 3; c++)
        for (i = 0; i < 3; i++)
            for (j = 0; j < 3; j++)
                rot[c][i][j] = photo[c][2 - j][i];

    for (c = 0; c < 3; c++)
    {
        printf("Rotated %s channel:\n", names[c]);
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 3; j++)
                printf("%d ", rot[c][i][j]);
            printf("\n");
        }
    }

    for (c = 0; c < 3; c++)
        for (i = 0; i < 3; i++)
            for (j = 0; j < 3; j++)
            {
                bright[c][i][j] = photo[c][i][j] + 30;
                if (bright[c][i][j] > 255)
                {
                    bright[c][i][j] = 255;
                    clamped++;
                }
            }

    for (c = 0; c < 3; c++)
    {
        printf("Brightened %s channel:\n", names[c]);
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 3; j++)
                printf("%d ", bright[c][i][j]);
            printf("\n");
        }
    }

    printf("Pixels clamped to 255: %d\n", clamped);

    printf("Red + Blue matrix:\n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            rb[i][j] = photo[0][i][j] + photo[2][i][j];
            printf("%d ", rb[i][j]);
        }
        printf("\n");
    }

    for (c = 0; c < 3; c++)
    {
        sum[c] = 0;
        for (i = 0; i < 3; i++)
            for (j = 0; j < 3; j++)
                sum[c] += photo[c][i][j];
    }

    best = 0;
    for (c = 1; c < 3; c++)
        if (sum[c] > sum[best])
            best = c;

    printf("Channel with highest total sum: %s (%d)\n", names[best], sum[best]);

    return 0;
}