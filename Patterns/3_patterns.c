#include <stdio.h>
int main()
{
    int n=21;

    for (int i =0; i<n; i++)
    {
        for (int j=0; j<n; j++)
        {
            if(i==0 && j<=n/2 ||  i+j == (n-1)/2 ||i+j == (n-1) && j<=n/2 || i ==n/2 && j<= n/2 || j==0 && i<=n/4 || j==0 && i<=n/4 ||j==0 && i>=3*n/4 )
            printf("*");
        else 
        printf(" ");
        }
        printf("\n");
    }
    return 0;
}