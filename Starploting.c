#include <stdio.h>
int main()
{
    int i, n, j;
    printf("enter the no. of terms :");
    scanf("%d", &n);

    for (i = 1; i <= n; i = i + 1)
    {
        for (j = 1; j <= n-i; j++)
        {
            printf(" ");
        }

        for (j = 1; j <= i; j++)
        {
            printf("*");
        }

            printf("\n");
    }
    return 0;
}