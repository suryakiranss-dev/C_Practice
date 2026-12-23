#include <stdio.h>

void series(int num)
{
    if (num>=1)
    {
        series(num-1);
        printf("%d ",num);
    }
}
int main()
{
    int num;
    printf("Enter the number: ");
    scanf("%d", &num);

    series(num);
    return 0;
}