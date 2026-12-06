#include<stdio.h>
#include<string.h>
int main()
{
    char string1[]="Hello";
    char string2[]="Hi";

    int result = strcmp(string1,string2);

    if (result<0) printf("False");

    return 0;
}