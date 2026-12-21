#include <stdio.h>
int main()
{
    int limit;

    printf("Enetr the limit: ");
    scanf("%d", &limit);

    for (int num = 2; num<=limit; num++)
    {
       int count = 0;
        for (int i=2; i*i<=num;i++)
        {
            if (num%i == 0)
            count=count+1;
        }
        if (count == 0)
        printf("%d ",num);
    }

}