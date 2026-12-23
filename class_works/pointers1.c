#include <stdio.h>
int main()
{
    int x=5, *ptr=&x;
    int y = *ptr;
    printf("%d\n",y );
    return 0;
}