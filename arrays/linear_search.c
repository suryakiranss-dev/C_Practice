#include <stdio.h>
int main()
{
    int arr[] = {23,56,2,1,34,553,224,242,3,7};
    int data;
    printf("Enter the data to be searched: ");
    scanf("%d", &data);
    int found =0;
    for(int i=0; i<10; i++)
    {
        if (arr[i] == data)
        {
            printf("Data is fount in %d position of array\n",i);
            found = 1;
            break;
        }

    }
    if (found == 0)
    printf("data not found!!\n");
return 0;

}