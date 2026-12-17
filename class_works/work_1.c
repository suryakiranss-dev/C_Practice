#include <stdio.h>
int main()
{
    int num;
    printf("Enter the Number: ");
    scanf("%d",&num);

    int prime=2;
    while(num)
    {
        int count=0;
        for(int i=1;i<=prime;i++)
        {
            if(prime%i==0)
                count++;
        }
        if(count==2)
        {
            printf("%d ",prime);
            num--;
        }
        prime++;
    }
    printf("\n");
}