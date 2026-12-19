#include <stdio.h>
#include <stdlib.h>
struct customer
{
    char  Name[20];
    int   acct_num;
    float acct_balance;
} C[2];

void main()
{
    FILE *fptr;
    fptr = fopen ("DataFile.txt", "w");
    int i;
    for(i=0; i<2; i++)
    {
        printf("Name: ");
        scanf("%s", C[i].Name);
        fflush(stdin);
        printf ("Acct No:");
        scanf("%d", &C[i]. acct_num);
        fflush(stdin);
        printf ("Acct Balance:");
        scanf("%f", &C[i].acct_balance);
        fflush(stdin);
        //writing into the text file
        fprintf(fptr, "%s %d %f\n", C[i].Name, C[i].acct_num, C[i].acct_balance);
    }
    fclose(fptr);
    fptr = fopen ("DataFile.txt", "r");
    while(fscanf(fptr, "%s %d %f", C[i].Name, &C[i].acct_num, &C[i].acct_balance) !=EOF)
    {
        printf("%s %d %f\n", C[i].Name, C[i].acct_num, C[i].acct_balance);
    }
    fclose(fptr);
}

