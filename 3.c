#include <stdio.h>

int main()
{
    int B[5][5], mirror[5][5], rot[5][5], diff[5][5];
    int i, j, sym = 1, count = 0;

    printf("Enter board B (5x5):\n");
    for (i = 0; i < 5; i++)
        for (j = 0; j < 5; j++)
            scanf("%d", &B[i][j]);

    for (i = 0; i < 5; i++)
        for (j = 0; j < 5; j++)
            if (B[i][j] != B[j][i])
                sym = 0;

    if (sym)
        printf("Yes\n");
    else
        printf("No\n");

    for (i = 0; i < 5; i++)
        for (j = 0; j < 5; j++)
            mirror[i][j] = B[i][4 - j];

    printf("Mirror board:\n");
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
            printf("%d ", mirror[i][j]);
        printf("\n");
    }

    for (i = 0; i < 5; i++)
        for (j = 0; j < 5; j++)
            rot[i][j] = B[j][4 - i];

    printf("Rotated board (90 anticlockwise):\n");
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
            printf("%d ", rot[i][j]);
        printf("\n");
    }

    printf("Difference matrix:\n");
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            diff[i][j] = B[i][j] - mirror[i][j];
            printf("%d ", diff[i][j]);
            if (diff[i][j] != 0)
                count++;
        }
        printf("\n");
    }

    if (count == 0)
        printf("Perfect Balance\n");
    else
        printf("Cells that differ: %d\n", count);

    return 0;
}