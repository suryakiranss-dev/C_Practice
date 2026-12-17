#include <stdio.h>
int main()
{
    int num, flag = 0;
    printf("Enter the Number: ");
    scanf("%d", &num);

    for (int i = 2; i * i <= num; i++)
    {
        if (num % i == 0)
        {
            flag = 1;      
            break;
        }
    }

    if (flag == 0 && num > 1)
        printf("Prime\n");
    else
        printf("Not Prime\n");
}