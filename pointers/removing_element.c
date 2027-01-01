#include <stdio.h>
int main()
{
    int arr[]={1,4,2,4,2,6};
    int dup[6];

    dup[0]=arr[0];
    int new_size=1;

    for (int i=0; i<6;i++)
    {
        int flag=0;
        for (int j=0; j<new_size;j++)
        {
        if(arr[i] ==dup[j])
        flag =1;
        }
        if(flag ==0)
        {
            dup[new_size]=arr[i];
            new_size++;
        }
    }
    for(int i=0; i<new_size; i++)
    {
        printf("%d ",dup[i]);
    }
    printf("\n");
}