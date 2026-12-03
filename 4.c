#include <stdio.h>

int main()
{
    int R[3][3], T[3][3], total[3][3];
    int i, j, k, valid, sum, found = 0;

    do
    {
        valid = 1;
        printf("Enter route matrix R (3x3):\n");
        for (i = 0; i < 3; i++)
            for (j = 0; j < 3; j++)
                scanf("%d", &R[i][j]);

        for (i = 0; i < 3; i++)
            if (R[i][i] != 0)
                valid = 0;

        if (!valid)
            printf("Diagonal must be 0. Enter the matrix again.\n");
    } while (!valid);

    for (i = 0; i < 3; i++)
    {
        sum = 0;
        for (j = 0; j < 3; j++)
            sum += R[i][j];
        printf("Station %d outgoing routes: %d\n", i, sum);
    }

    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
        {
            T[i][j] = 0;
            for (k = 0; k < 3; k++)
                T[i][j] += R[i][k] * R[k][j];
        }

    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            total[i][j] = R[i][j] + T[i][j];

    printf("Total ways using 1 or 2 steps:\n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
            printf("%d ", total[i][j]);
        printf("\n");
    }

    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            if (i != j && total[i][j] == 0)
            {
                printf("Need new direct route: (%d, %d)\n", i, j);
                found = 1;
            }

    if (!found)
        printf("City is well connected\n");

    return 0;
}