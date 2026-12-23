#include <stdio.h>

int areaOfRectangle(int len, int bre)
{
    int area;
    area = len*bre;
    return area;
}

int main()
{
int l=10, b=5;
int area = areaOfRectangle(l,b);
printf("%d\n",area);
return 0;
}