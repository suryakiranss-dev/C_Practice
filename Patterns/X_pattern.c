#include <stdio.h>
int main()
{

  int num;
  printf("Enter a odd number: ");
  scanf("%d", &num);

  for(int row=1; row<=num; row++)
  {
    for (int col=1; col<=num; col++)
    {
    if(row == col || col == (num+1)-row )
    printf("*");
    else 
    printf(" ");
    }
     printf("\n");
  }
 


}