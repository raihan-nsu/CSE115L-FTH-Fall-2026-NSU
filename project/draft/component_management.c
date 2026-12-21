#include<stdio.h>
#include<string.h>

#define max_component 1000
struct Component
{
    int id, stock;
    char name[30];
    char value[15];
    float rent;
}component[max_component];
int num_component=0;


void save_component()
{   FILE *fptr;
    fptr = fopen("component.txt", "w");
    for (int i =0; i <num_component; i++){
        fprintf(fptr,"%d %s %s %.2f %d\n", component[i].id,component[i].name, component[i].value, component[i].rent, component[i].stock);
    }
    fclose(fptr);
}

void load_component()
{   FILE *fptr;
    fptr = fopen ("component.txt", "r");
    while(fscanf(fptr, "%d %s %s %f %d", &component[num_component].id,component[num_component].name, component[num_component].value, &component[num_component].rent, &component[num_component].stock) == 5)
    {
        num_component++;
    }
    fclose(fptr);
}


void print_component(struct Component *p, int i, int sl)
{
    printf("%-4d %-7d %-20s %-15s %-8.2f %-5d\n", sl, p[i].id, p[i].name, p[i].value, p[i].rent, p[i].stock);
}

void title_component()
{
    printf("\n%-4s %-7s %-20s %-15s %-8s %-5s\n", "Sl.", "ID", "Name","Value", "Rent/day", "Stock");
}

int match_id_component(int id)
{
    for(int i=0;i< num_component; i++)
    {
        if (component[i].id == id)
            return i;
    }
    return -1;
}


void match_component(char key[])
{   int i,j,k,count= 0;
    
    title_component();
    for ( i=0; i<num_component; i++)
    {   int found = 0;
        for ( j =0;component[i].name[j] !='\0'; j++)
        {
            for ( k =0; key[k] !='\0'; k++)
            {
                if (component[i].name[j+k] != key[k])
                    break;
            }
            if (key[k] == '\0')
            {   found = 1;
                break;
            }
        }
    

if (found==0){
     for ( j =0;component[i].value[j] !='\0'; j++)
        {
            for ( k =0; key[k] !='\0'; k++)
            {
                if (component[i].value[j+k] != key[k])
                    break;
            }
            if (key[k] == '\0')
            {   found = 1;
                break;
            }
        }
    }
    
if(found==0){
    char str[10];
    int temp =component[i].id;
    for (j = 0; j < 4; j++)
    {
    str[j] = (temp / 1000) + 48;
    temp = (temp %1000) * 10;
    }
str[4] = '\0';

     for ( j =0; str[j]!='\0'; j++)
        {
         for ( k =0; key[k] !='\0'; k++)
            {
                if (str[j+k] != key[k])
                break;
            }
            if (key[k] == '\0')
            {   found = 1;
                break;
            }
        }
    
}
if (found ==1)
        {
        print_component(component,i, i +1);
        count++;
        }
}
printf("\nTotal found: %d\n", count);
}

void search_component()
{   char key[30];
    printf("\n\n       ## Search Component ##\n\n");
    printf("Enter ID,name or Value(partial or full search):\n");
    fgets(key, sizeof(key), stdin); key[strcspn(key, "\n")] = '\0';
    match_component(key);
}


void view_component()
{   printf("\n\n       ## View Component ##\n");
    if (num_component == 0){
        printf("\nNo Component found\n");
        return;
    }
    title_component();
    for (int i = 0; i < num_component; i++){
    print_component(component, i, i+1);
    }
    printf("\nTotal Component: %d\n", num_component);
}

void add_component()
{   printf("\n\n     ## Add Component ##\n\n");
    int id,stock;
    float rent;
    while(1){
    printf("Enter Component ID(4 digit)(0 to exit): ");
    scanf(" %d", &id); getchar();
    if (id == 0)
        break;
    else if (match_id_component(id) != -1)
    {
        printf("Component exist\n");
        return;
    }
    component[num_component].id = id;
    printf("Use '_' instead of space\n");
    printf("Component name: ");
    fgets(component[num_component].name, sizeof(component[num_component].name), stdin);
    component[num_component].name[strcspn(component[num_component].name, "\n")] = '\0';
    printf("Value: ");
    fgets(component[num_component].value, sizeof(component[num_component].value), stdin);
    component[num_component].value[strcspn(component[num_component].value, "\n")] = '\0';
    printf("Rent/day: ");
    scanf(" %f", &rent);
    component[num_component].rent = rent;
    printf("Stock: ");
    scanf(" %d", &stock);
    component[num_component].stock = stock;
    num_component++;
    save_component();
    printf("Component added\n");
}
}



void edit_component()
{   search_component();
    printf("\n\n      ## Edit Component ##\n");
    int id, new_id,new_stock;
    float new_rent;
    char new_value[15], new_name[30];
    printf("\nEnter exact ID to edit: ");
    scanf("%d", &id); getchar();
    int i = match_id_component(id);
    if (i>=0){
    printf("New ID(4 digit): ");
    scanf("%d", &new_id); getchar();
    printf("Use '_' instead of space\n");
    printf("New name: "); fgets(new_name, sizeof(new_name), stdin); new_name[strcspn(new_name, "\n")] = '\0';
    printf("New value : "); fgets(new_value, sizeof(new_value), stdin); new_value[strcspn(new_value, "\n")] = '\0';
    printf("Rent/day: "); scanf(" %f", &new_rent);
    printf("Stock: "); scanf(" %d", &new_stock);
    component[i].id = new_id;
    component[i].rent = new_rent;
    component[i].stock = new_stock;
    strcpy(component[i].name, new_name);
    strcpy(component[i].value, new_value);
    save_component();
    printf("Component info edited\n");
    }
}

void delete_component()
{   search_component();
    printf("\n\n      ## Delete Component ##\n");
    int id;
    printf("\nEnter exact ID to delete: ");
    scanf("%d", &id);
    int i = match_id_component(id);
if (i>=0){
    for (int j=i; j < num_component - 1; j++){
        component[j] = component[j + 1];
    }
    num_component--;
    save_component();
    printf("Component deleted.\n");
}
}

void main()
{   
    load_component();

    int menu;
    do
    {
        printf("\n     ## Component Management ##\n\n");
        printf("1.View all\n");
        printf("2.Add Component\n");
        printf("3.Search Component\n");
        printf("4.Edit Component\n");
        printf("5.Delete Component\n");
        printf("Enter 0 to back\n");
        printf("\nEnter choice: ");
        scanf(" %d", &menu); getchar();

        switch (menu)
        {
        case 0:  
        break;
        case 1: view_component();
        break;
        case 2:add_component();
        break;
        case 3:search_component();
        break;
        case 4: edit_component();
        break;
        case 5:delete_component();
        break;
        default: printf("Invalid choice.\n");
        }
    } while(menu !=0);
}