#include <stdio.h>
void printf_array(int*, int);
int main()
{
    int size;
    printf("Enter the size: ");
    scanf("%d", &size);
    int arr[size];

    printf("Enter the elements: ");

    for(int i =0; i<size ; i++)
    {
        scanf("%d", arr+i);
    }
    printf_array(arr,size);     
    return 0;
}
void printf_array(int *ptr, int size)
{
    printf("Array elements are: ");
    for(int i=0; i<size; i++)
    {
        printf("%d",ptr[i]);
    }
    printf("\n");   
}