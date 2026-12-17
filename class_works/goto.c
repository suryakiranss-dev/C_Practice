#include <stdio.h>
int main ()
{
    printf("Hello world");
    goto label;
    printf("skiped this line");
    label:
    printf("\n How are you");

    return 0;
}