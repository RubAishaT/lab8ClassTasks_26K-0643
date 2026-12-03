#include <stdio.h>

int main()
{
    double S[3][3], P[3][2], R[3][2], profit[3], max;
    int i, j, k;

    printf("Enter matrix S (3x3):\n");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            scanf("%lf", &S[i][j]);

    printf("Enter matrix P (3x2) [Cost Price, Selling Price]:\n");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 2; j++)
            scanf("%lf", &P[i][j]);

    for (i = 0; i < 3; i++)
        for (j = 0; j < 2; j++)
        {
            R[i][j] = 0;
            for (k = 0; k < 3; k++)
                R[i][j] += S[i][k] * P[k][j];
        }

    printf("Branch  Total Cost  Total Sales  Profit\n");
    for (i = 0; i < 3; i++)
    {
        profit[i] = R[i][1] - R[i][0];
        printf("%d  %.2f  %.2f  %.2f\n", i + 1, R[i][0], R[i][1], profit[i]);
    }

    max = profit[0];
    for (i = 1; i < 3; i++)
        if (profit[i] > max)
            max = profit[i];

    printf("Highest profit branch(es): ");
    for (i = 0; i < 3; i++)
        if (profit[i] == max)
            printf("%d ", i + 1);
    printf("\n");

    for (i = 0; i < 3; i++)
        P[i][1] = P[i][1] * 0.9;

    for (i = 0; i < 3; i++)
        for (j = 0; j < 2; j++)
        {
            R[i][j] = 0;
            for (k = 0; k < 3; k++)
                R[i][j] += S[i][k] * P[k][j];
        }

    printf("After 10%% discount:\n");
    printf("Branch  Total Cost  Total Sales  Profit\n");
    for (i = 0; i < 3; i++)
    {
        profit[i] = R[i][1] - R[i][0];
        printf("%d  %.2f  %.2f  %.2f\n", i + 1, R[i][0], R[i][1], profit[i]);
    }

    max = profit[0];
    for (i = 1; i < 3; i++)
        if (profit[i] > max)
            max = profit[i];

    printf("New highest profit branch(es): ");
    for (i = 0; i < 3; i++)
        if (profit[i] == max)
            printf("%d ", i + 1);
    printf("\n");

    return 0;
}