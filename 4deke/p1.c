#include <stdio.h>

int main(void)
{
    int num = 0x3;
    int *ptr = &num;
    printf ("nums value: %x\n", num);
    printf ("ptrs value: %p\n", ptr);
    printf ("nums adress: %p\n", &num);
    printf ("ptr value: %p\n", &ptr);
}