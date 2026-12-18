#include <stdio.h>
#include<string.h>
int main()
{
    int arr[5]={1,2,3};

    int arr2[4];

    for (int i = 0; i < 4; i++)
    {
        printf(" %d", arr[i]);
    }
    printf("\n");
    for (int i = 0; i < 4; i++)
    {
        printf(" %d", arr2[i]);
    }
    printf("\n");

    char 
    s[5]="Hello";

    for (int i = 0; i < 5; i++)
    {
        printf(" %c", s[i]);
    }


    int num3;
    char name[10], name2[10];
    printf("name: ");
    fgets(name, sizeof(name), stdin);
    

    printf("number: ");
    scanf(" %d", &num3);

    getchar();
    printf("name 2: ");
    fgets(name2, sizeof(name), stdin);


    puts(name);
    printf(" %d", num3);
    printf(" %s", name2);
    return 0;
}