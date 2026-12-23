#include <stdio.h>
int main()
{
    int num;
    printf("Enter the no of lines: ");
    scanf("%d", &num);

    for (int row = 1; row<=num; row++)
    {
        int offset = num;
        for (int col=row; offset >= row;col++)
        {
            printf("%d ", col);
            offset = offset-1;
            col = col+offset;
        }
        printf("\n");
    }
}