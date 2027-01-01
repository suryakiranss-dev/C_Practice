#include <stdio.h>
void reverse(int *start,int *end);
int main()
{
    int arr[]={1,2,3,-1,6,7,2,1};
    int *ptr =arr;
    reverse (arr,arr+8-1);
    for (int i = 0; i<8; i++)
    printf("%d ",arr[i]);
}
void reverse(int *start,int*end)
    while (start<end)
    {
        int temp= *start;
        *start = *end;
        *end = temp;
        start ++;
        end++;
    }
}