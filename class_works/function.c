#include <stdio.h>
void increment(int n)
{
    printf("result: %d", 2*n+1);
}
int main()
{
    int num;
    printf("Enter the number: ");
    scanf("%d", &num);

    increment(num);
    return 0;
}