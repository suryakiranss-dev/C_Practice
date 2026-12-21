#include <stdio.h>
int main()
{
    int size;
    printf("Enter the size: ");
    scanf("%d",&size); 
    int arr[size];

    printf("Enter the elements of array: ");
    for (int i = 0; i<5 ; i++)
    {
        scanf("%d", &arr[i]);
    }
    int max = arr[0];
    for (int i =0; i<5; i++)
    {
  //printf("%d ", arr[i]);
    if( arr[i]>max)
    printf("max is%d",arr[i]);
    }
    printf("\n");
    return 0;
}