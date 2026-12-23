#include <stdio.h>
int main ()
{
    int num;

    printf("Enter no of lines: ");
    scanf("%d", &num);

    for (int row =1; row<=num; row++)
    {
        for (int col=num+1-row; col<=num && col >0; col--)
        {
        printf("%d ", col);
        }
        printf("\n");
    }
    
}