#include<stdio.h>

int main()
{
    int c=10;
    int *ptr;
    ptr=&c;

    printf("The address of c:%x\n", ptr);
    printf("The address of c:%x\n", &c);
    printf("The address of c:%d\n", c);
    printf("The address of c:%d\n", *ptr);
    printf("The address of c:%p\n", c);
    printf("The address of c:%p\n", ptr);
}

