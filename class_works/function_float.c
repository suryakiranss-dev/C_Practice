#include <stdio.h>

float avg(float n1,float n2, float n3 )
{
    return (n1+n2+n3)/3;
}
int main()
{
    float n1,n2,n3;
    printf("Enter 3 numbers: ");
    scanf("%f %f %f", &n1,&n2,&n3);
    printf("avg is %f", avg(n1,n2,n3));
}