#include <stdio.h>

int main()
{
    int num = 0x12345678;

    int *ptr = &num;
    short *sptr = (short *)&num;
    unsigned char *cptr = (unsigned char *)&num;

    printf("int   : %x\n", *ptr);
    printf("short : %hx\n", *sptr);
    printf("char  : %hhx\n", *cptr);

    printf("\nByte by byte:\n");
    for (int i = 0; i < sizeof(num); i++)
    {
        printf("%p -> %02x\n", (void *)(cptr + i), cptr[i]);
    }

    if (*cptr == 0x78)
        printf("\nLittle Endian\n");
    else
        printf("\nBig Endian\n");

    return 0;
}