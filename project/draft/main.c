#include<stdio.h>


struct User
{
    int id;
    char name[50];
    char category[10];
    char department[5];
}user[1000];
int nuser;

struct Item
{
    int id;
    char name[50];
    char category[10];
    float rent[5];
}item[500];
int nitem;

struct Borrow
{
    int id;
    int uid;
    int rid;
    int qnt;
    int day,month,year;
}borrow[1000];
int nborrow;

/*
issue_item();
return_item();
view_issued();

void resource_menu()
{
    int menu;
    do
    {
        printf("\n   User Management\n");
        printf("1.View all\n");
        printf("2.Add item\n");
        printf("3.Search item\n");
        printf("4. Edit item\n");
        printf("5.Delete item\n");
        printf(" \n  Enter 0 to back\n");
        printf("Enter choice: ");
        scanf(" %d", &menu);

        switch (menu)
        {
        case 0:  
        break;
        case 1: view_item();
        break;
        case 2:add_item();
        break;
        case 3:search_item();
        break;
        case 4: edit_item();
        break;
        case 5:delete_item();
        break;
        default: printf("Invalid choice.\n");
        }
    } while(menu !=0);
}
*/


void print_student(struct User *u, int sl)
{
    printf("%-6d %-9d %-25.25s %-18.18s %-15.15s\n", sl, u[i].id, u[i].name, u[i].category, u[i].department);
}

void view_user(){
    for (int i=0; i <nuser; i++)
        printMember(&user[i], i +1);
}

add_user();
search_user();
edit_user();
delete_user();

void user_menu()
{
    int menu;
    do
    {
        printf("\n   User Management\n");
        printf("1.View all\n");
        printf("2.Add User\n");
        printf("3.Search User\n");
        printf("4. Edit User\n");
        printf("5.Delete User\n");
        printf(" \n  Enter 0 to back\n");
        printf("Enter choice: ");
        scanf(" %d", &menu);

        switch (menu)
        {
        case 0:  
        break;
        case 1: view_user();
        break;
        case 2:add_user();
        break;
        case 3:search_user();
        break;
        case 4: edit_user();
        break;
        case 5:delete_user();
        break;
        default: printf("Invalid choice.\n");
        }
    } while(menu !=0);
}


int main()
{
    int menu;

    do {
        printf("   ### Main Menu ###\n\n");
        printf("1.Student Management\n");
        printf("2.Lab Resources Management\n");
        printf("3.Issue Item\n");
        printf("4.Return Item and Bill\n");
        printf("5.View issued item\n");
        printf("\n   Enter 0 to exit\n ");
        printf("Enter choice: \n");
        scanf(" %d", &menu);
    
    
    switch (menu)
        {
        case 0:printf("Exit\n");
        break;
        case 1:user_menu();
        break;
        case 2: resource_menu();
        break;
        case 3:issue_item();
        break;
        case 4:return_item();
        break;
        case 5: view_issued();
        break;
        default: 
        printf("Invalid Menu\n");
        }
    }while (menu!=0);

    return 0;
}