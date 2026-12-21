#include <stdio.h>

int main()
{
    int num;

    printf("Enter a num: ");
    scanf("%d", &num);

    int temp1 = num;
    int temp2 = num;

    int digit = 0;
    while (temp1)
    {
        digit++;
        temp1 = temp1/10;
    }

    int sum = 0;
    while (temp2)
    {
        int rem = temp2%10;
        int mul = 1;
        for (int i = 1; i <= digit; i++)
        {
            mul = mul*rem;
        }
        sum = sum+mul;
        temp2 = temp2/10;
    }

    if (sum == num)
        printf("Armstrong number\n");
    else
        printf("not an Armstrong number\n");

    return 0;
}