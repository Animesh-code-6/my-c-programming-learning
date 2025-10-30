#include <stdio.h>
int main()
{
    int x[10], i;
    printf("enter 10 number:\n");
    for (i = 0; i < 10; i = i + 1)
    {
        printf("enter number=");
        scanf(" %d", &x[i]);
    }
    for (i = 0; i < 10; i = i + 1)
    {
        printf("%d,adress=%u\n", x[i], &x[i]);
    }
    return 0; //this for the addres of numbers   
}