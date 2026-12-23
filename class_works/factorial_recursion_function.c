#include <stdio.h>

int fact(int num)
{
   if (num>=1)
   {
        return fact*(num-1);
   }
   else
   {
    return 1
   }
}
int main()
{
    int num;
    printf("Enter the number: ");
    scanf("%d", &num);

    int res = fact(num);
    printf("%d", res);
    return 0;
}