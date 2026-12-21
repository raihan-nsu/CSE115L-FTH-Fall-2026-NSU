#include<stdio.h>
#include<string.h>

#define max_student 1000

struct Student
{
    int id;
    char name[30];
    char department[5];
}student[max_student];
int num_student=0;


void save_student()
{   FILE *fptr;
    fptr = fopen("student.txt", "w");
    for (int i =0; i <num_student; i++){
        fprintf(fptr,"%d %s %s\n", student[i].id,student[i].name, student[i].department);
    }
    fclose(fptr);
}

void load_student()
{   FILE *fptr;
    fptr = fopen ("student.txt", "r");
    while(fscanf(fptr, "%d %s %s", &student[num_student].id,student[num_student].name, student[num_student].department) == 3)
    {
        num_student++;
    }
    fclose(fptr);
}


void print_student(struct Student *p, int i, int sl)
{
    printf("%-4d %-7d  %-20s %-10s\n", sl, p[i].id, p[i].name, p[i].department);
}

void title_student()
{
    printf("\n%-4s %-7s  %-20s %-10s\n", "Sl.", "ID", "Name", "Department");
}

int match_id_student(int id)
{
    for(int i=0;i< num_student; i++)
    {
        if (student[i].id == id)
            return i;
    }
    return -1;
}

void match_student(char key[])
{   int i,j,k,count= 0;
    
    title_student();
    for ( i=0; i<num_student; i++)
    {   int found = 0;
        for ( j =0;student[i].name[j] !='\0'; j++)
        {
            for ( k =0; key[k] !='\0'; k++)
            {
                if (student[i].name[j+k] != key[k])
                    break;
            }
            if (key[k] == '\0')
            {   found = 1;
                break;
            }
        }
    

if (found==0){
     for ( j =0;student[i].department[j] !='\0'; j++)
        {
            for ( k =0; key[k] !='\0'; k++)
            {
                if (student[i].department[j+k] != key[k])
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
    int temp =student[i].id;
    for (j = 0; j < 7; j++)
    {
    str[j] = (temp / 1000000) + 48;
    temp = (temp % 1000000) * 10;
    }
str[7] = '\0';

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
        print_student(student,i, i +1);
        count++;
        }
}
printf("\nTotal found: %d\n", count);
}


void view_student()
{   printf("\n\n       ## View Student ##\n");
    if (num_student == 0){
        printf("\nNo Student found\n");
        return;
    }
    title_student();
    for (int i = 0; i < num_student; i++){
    print_student(student, i, i+1);
    }
    printf("\nTotal Student: %d\n", num_student);
}

void add_student()
{   printf("\n\n     ## Add Student ##\n\n");
    int id;
    while(1){
    printf("Enter Student ID(7 digit)(0 to exit):\n");
    scanf(" %d", &id); getchar();
    if (id == 0)
        break;
    else if (match_id_student(id) != -1)
    {
        printf("Student exist\n");
        return;
    }
    student[num_student].id = id;
    printf("Use '_' instead of space\n");
    printf("Student name: ");
    fgets(student[num_student].name, sizeof(student[num_student].name), stdin);
    student[num_student].name[strcspn(student[num_student].name, "\n")] = '\0';
    printf("Department: ");
    fgets(student[num_student].department, sizeof(student[num_student].department), stdin);
    student[num_student].department[strcspn(student[num_student].department, "\n")] = '\0';
    num_student++;
    save_student();
    printf("Student added\n");
}
}


void search_student()
{   char key[30];
    printf("\n\n       ## Search Student ##\n\n");
    printf("Enter ID,name or Dpepartment(partial or full search):\n");
    fgets(key, sizeof(key), stdin); key[strcspn(key, "\n")] = '\0';
    match_student(key);
}


void edit_student()
{   search_student();
    printf("\n\n      ## Edit Student ##\n");
    int id, new_id;
    char new_department[5], new_name[30];
    printf("\nEnter exact ID to edit: ");
    scanf("%d", &id); getchar();
    int i = match_id_student(id);
    if (i>=0){
    printf("New ID(7 digit): ");
    scanf("%d", &new_id); getchar();
    printf("Use '_' instead of space\n");
    printf("New name: "); fgets(new_name, sizeof(new_name), stdin); new_name[strcspn(new_name, "\n")] = '\0';
    printf("New department : "); fgets(new_department, sizeof(new_department), stdin); new_department[strcspn(new_department, "\n")] = '\0';
    student[i].id = new_id;
    strcpy(student[i].name, new_name);
    strcpy(student[i].department, new_department);
    save_student();
    printf("Student info edited\n");
    }
}

void delete_student()
{   search_student();
    printf("\n\n      ## Delete Student ##\n");
    int id;
    printf("\nEnter exact ID to delete: ");
    scanf("%d", &id);
    int i = match_id_student(id);
if (i>=0){
    for (int j=i; j < num_student - 1; j++){
        student[j] = student[j + 1];
    }
    num_student--;
    save_student();
    printf("Student deleted.\n");
}
}

void main()
{   
    load_student();

    int menu;
    do
    {
        printf("\n     ## Student Management ##\n\n");
        printf("1.View all\n");
        printf("2.Add Student\n");
        printf("3.Search Student\n");
        printf("4.Edit Student\n");
        printf("5.Delete Student\n");
        printf("Enter 0 to back\n");
        printf("\nEnter choice: ");
        scanf(" %d", &menu); getchar();

        switch (menu)
        {
        case 0:  
        break;
        case 1: view_student();
        break;
        case 2:add_student();
        break;
        case 3:search_student();
        break;
        case 4: edit_student();
        break;
        case 5:delete_student();
        break;
        default: printf("Invalid choice.\n");
        }
    } while(menu !=0);
}