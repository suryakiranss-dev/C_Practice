#include <stdio.h>
int main()
{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    for (int row = 1; row<=num; row++)
    {
        for (int col=1; col<=num; col++)
        {
            if (row == 1 ||col == (num+1)/2)
            {
              printf("*");
            }
            else
            {
              printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}