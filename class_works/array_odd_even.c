#include <stdio.h>
int main()
{
    int asize;
    printf("Enter the 1st size: ");
    scanf("%d",&asize); 
    int arr[asize];

    printf("Enter the elements of array 1st array: ");
    for (int i = 0; i<asize ; i++)          
    {
        scanf("%d", &arr[i]);
    }
    for (int i =0; i<asize; i++)
    {
    printf("%d ", arr[i]);
    }
    int bsize;
    printf("\nEnter the 2nd size: ");
    scanf("%d",&bsize); 
    int brr[bsize];

    printf("Enter the elements of array 1st array: ");
    for (int i = 0 ; i<bsize ;i++)
    {
        scanf("%d", &brr[i]);
    }
    for (int i =0; i<bsize; i++)
    {
    printf("%d ", brr[i]);
    }
    
    int msize= asize+bsize;
    int marr[msize];

    for (int i = 0; i < asize; i++)
    {
        marr[i] = arr[i];
    }
    for (int j = 0; j < bsize; j++)
    {
        marr[asize + j] = brr[j];
    }

    printf("\nMerged array: ");
    for (int i = 0; i < msize; i++)
    {
        printf("%d ", marr[i]);
    }

    return 0;
}
    