#include <stdio.h>
int main()
{
    int num, digit;
    int sum =0, mul=1;
    printf("Enter a num: ");
    scanf("%d", &num);
    while (num > 0)
    {
        digit = num % 10;      
        sum = sum + digit;
        mul = mul * digit;
        num = num / 10;       
    }
    if (sum == mul)
        printf("spy number");
     else
        printf("not spy number");
return 0;
}