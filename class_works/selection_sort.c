#include <stdio.h>
#include <stdio.h>
int main()
{
        int size,temp;

        printf("Enter the size of first array: ");
        scanf("%d", &size);

        int arr[size];
        printf("Enter the first array elements: ");
        for(int i = 0; i < size; i++)
        {
                scanf("%d", &arr[i]);
        }

        for(int i=0;i<size-1;i++)
        {
                int min = arr[i];
                int min_ind = i;
                for(int j=i;j<size;j++)
                {
                        if(arr[j] < min)
                        {
                                min = arr[j];
                                min_ind = j;
                        }
                }
                int temp = arr[i];
                arr[i] = arr[min_ind];
                arr[min_ind]=temp;
        }
        printf("Elements : ");
        for(int i=0;i<size;i++)
        {
                printf("%d ",arr[i]);
        }
        printf("\n");

        return 0;
}