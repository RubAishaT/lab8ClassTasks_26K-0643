#include <stdio.h>
#include <ctype.h>

int main()
{
    int K[2][2], M[2][2], E[2][2], i, j, k, d1, d2;
    char msg[50];

    printf("Enter key matrix K (2x2):\n");
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            scanf("%d", &K[i][j]);

    printf("Enter a 4-letter message: ");
    scanf("%s", msg);

    k = 0;
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
        {
            M[i][j] = toupper(msg[k]) - 'A' + 1;
            k++;
        }

    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
        {
            E[i][j] = 0;
            for (k = 0; k < 2; k++)
                E[i][j] += K[i][k] * M[k][j];
        }

    printf("Secret matrix E:\n");
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
            printf("%d ", E[i][j]);
        printf("\n");
    }

    printf("Transpose of E (sent by agent):\n");
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
            printf("%d ", E[j][i]);
        printf("\n");
    }

    d1 = E[0][0] + E[1][1];
    d2 = E[0][1] + E[1][0];
    printf("Main diagonal sum = %d, Other diagonal sum = %d\n", d1, d2);

    if (d1 > d2)
        printf("Safe\n");
    else
        printf("Unsafe\n");

    if (K[0][0] == 1 && K[1][1] == 1 && K[0][1] == 0 && K[1][0] == 0)
        printf("Warning: key is too weak\n");

    return 0;
}