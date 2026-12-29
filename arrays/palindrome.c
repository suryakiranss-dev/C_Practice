#include <stdio.h>
int main()
{
    int size;
    int flag =0;
    printf("Enter the size: ");
    scanf("%d", &size);
    int arr[size];

    printf("Enter the elements: ");

    for(int i =0; i<size ; i++)
    {
        scanf("%d", arr+i);
    }
    for(int i =0; i<size ; i++)
    {
        if (arr[i] != arr[size-i-1])
        {
            flag = flag + 1;
        }
    }
    if (flag == 0)
    {
        printf("Palindrome");
    }
    else
        printf("not Palindrome");

    

    return 0;
}