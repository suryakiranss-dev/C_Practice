#include <stdio.h>
#define N 5
int main()
{
    int arr[N];

    printf("Enter the elements: \n");
    for (int i=0; i<N; i++)
    {
       // printf("Enter the element of index %d: ", i);
        scanf("%d", &arr[i]);
    }
    printf("The elemets of array are: ");
    for (int i=0; i<N; i++)
    {
        printf("%d ", arr[i]);
    }
    return 0;
}
