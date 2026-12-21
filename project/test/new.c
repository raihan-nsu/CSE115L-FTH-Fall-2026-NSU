#include<stdio.h>
#include<string.h>

int login()
{   char id[20], pass[20];
    printf("     ### EEE LAB COMPONENT BORROW SYSTEM ####\n\n");
    for (int i = 1; i<= 3; i++)
    {   printf("Login to continue.\n");
        printf("Enter User ID: ");
        fgets(id, sizeof(id), stdin); id[strcspn(id, "\n")] = '\0';
        printf("Enter Password: ");
        fgets(pass, sizeof(pass), stdin); pass[strcspn(pass, "\n")] = '\0';
        if ((strcmp( id, "raihan" )==0 && strcmp(pass, "ra253" ) ==0) ||
            (strcmp( id, "rafi" )==0 && strcmp(pass, "rafi123" ) ==0)||
            (strcmp( id, "farhana" )==0 && strcmp(pass, "farhana123" ) ==0))
        {   printf("Login successful\nWelcome to:\n");
            return 1;
        }
    }
    return 0;
}

int main()
{
    int pass =login();
    if(pass ==0){
        printf("login error");
        return 0;
    }
    printf("Hello world");
}