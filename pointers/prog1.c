#include <stdio.h>
void findsqcu(int num, int *sq, int *cu)
{
    *sq=num*num;
    *cu=num*num*num;
}
int main()
{
    int num;
    printf("Eneter a number: ");
    scanf("%d", &num);
    int sq,cu;
    findsqcu(num, &sq,&cu);

    printf("sq:%d\ncu:%d\n",sq,cu);
}