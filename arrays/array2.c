#include <stdio.h>
int main()
{
    int N;
    printf("Enter the length of the array: ");
    scanf("%d", &N);
    if (N<=0 )
    {
    printf("Invalid inpuut, enter a postive integer!");
    return 0;
    }
    int arr[N];
    printf("Enter the elements of array: ");

    for (int i = 0 ; i<N; i++)
    {
        printf("Enter the index %d :", i);
        scanf("%d", &arr[i]);
    }
    printf("The elements of array are: ");

    for (int i = 0 ; i<N; i++)
    {
        printf("%d ", arr[i]);
    }
    return 0;

}