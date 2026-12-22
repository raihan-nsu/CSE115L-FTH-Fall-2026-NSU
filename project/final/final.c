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

#define max_component 1000
struct Component
{
    int id, stock;
    char name[30];
    char value[15];
    float rent;
}component[max_component];
int num_component=0;

#define max_record 1000
struct Record
{
    int id, id_student,id_component, qnt,date;
}record[max_record];
int num_record=0;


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
    while(fscanf(fptr, "%d %s %s", &student[num_student].id,student[num_student].name, student[num_student].department) !=EOF)
    {
        num_student++;
    }
    fclose(fptr);
}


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
    while(fscanf(fptr, "%d %s %s %f %d", &component[num_component].id,component[num_component].name, component[num_component].value, &component[num_component].rent, &component[num_component].stock) !=EOF)
    {
        num_component++;
    }
    fclose(fptr);
}


void save_record()
{   FILE *fptr;
    fptr = fopen("record.txt", "w");
    for (int i =0; i <num_record; i++){
        fprintf(fptr,"%d %d %d %d %d\n", record[i].id,record[i].id_student, record[i].id_component, record[i].qnt, record[i].date);
    }
    fclose(fptr);
}

void load_record()
{   FILE *fptr;
    fptr = fopen ("record.txt", "r");
    while(fscanf(fptr, "%d %d %d %d %d", &record[num_record].id, &record[num_record].id_student, &record[num_record].id_component, &record[num_record].qnt, &record[num_record].date) !=EOF)
    {
        num_record++;
    }
    fclose(fptr);
}


void print_student(struct Student *p, int i, int sl){
    printf("%-4d %-7d  %-30s %-10s\n", sl, p[i].id, p[i].name, p[i].department);
}

void title_student(){
    printf("\n%-4s %-7s  %-30s %-10s\n", "Sl.", "ID", "Name", "Department");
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


int match_student(char key[])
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
return count;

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
    printf("Enter Student ID(7 digit)(0 to exit):");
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
    printf("Enter ID,name or Dpepartment(partial or full search):");
    fgets(key, sizeof(key), stdin); key[strcspn(key, "\n")] = '\0';
    int n = match_student(key);
    printf("\nTotal found: %d\n", n);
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
    title_student();
    print_student(student, i, i+1);
    if (i>=0){
    for (int j=i; j < num_student - 1; j++){
        student[j] = student[j + 1];
    }
    num_student--;
    save_student();
    printf("Student deleted.\n");
}
}


void print_component(struct Component *p, int i, int sl){
    printf("%-4d %-7d %-30s %-15s %-8.2f %-5d\n", sl, p[i].id, p[i].name, p[i].value, p[i].rent, p[i].stock);
}

void title_component(){
    printf("\n%-4s %-7s %-30s %-15s %-8s %-5s\n", "Sl.", "ID", "Name","Value", "Rent/day", "Stock");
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


int match_component(char key[])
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
return count;

}


void search_component()
{   char key[30];
    printf("\n\n       ## Search Component ##\n\n");
    printf("Enter ID,name or Value(partial or full search):");
    fgets(key, sizeof(key), stdin); key[strcspn(key, "\n")] = '\0';
    int n =match_component(key);
    printf("\nTotal found: %d\n", n);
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
    title_component();
    print_component(component, i, i+1);
if (i>=0){
    for (int j=i; j < num_component - 1; j++){
        component[j] = component[j + 1];
    }
    num_component--;
    save_component();
    printf("Component deleted.\n");
}
}


void print_record(struct Record *p, int i, int sl){
   printf("%-5d %-5d %-12d %-14d %-9d %08d\n", sl, p[i].id, p[i].id_student, p[i].id_component, p[i].qnt, p[i].date);
}

void title_record(){
    printf("\n%-5s %-5s %-12s %-14s %-9s %-8s\n", "Sl.", "ID", "Student ID","Component ID", "Quantity", "DDMMYYYY");
}

void title_component_r(){
    printf("\n%-4s %-7s %-30s %-15s %-8s %-8s\n", "Sl.", "ID", "Name","Value", "Rent/day", "Quantity");
}

void print_issue(struct Component *p, int i, int sl, int qnt){
    printf("%-4d %-7d %-30s %-15s %-8.2f %-5d\n", sl, p[i].id, p[i].name, p[i].value, p[i].rent, qnt);
}

void print_return(struct Component *p, int i, int sl, int qnt){
    printf("%-4d %-7d %-30s %-15s %-8.2f %-5d\n",sl, p[i].id, p[i].name, p[i].value, p[i].rent, qnt);
}


void view_record()
{   printf("\n\n       ## View Record ##\n");
    if (num_record == 0){
        printf("\nNo Component found\n");
        return;
    }
    title_record();
    for (int i = 0; i < num_record; i++){
    print_record(record, i, i+1);
    }
    printf("\nTotal Record: %d\n", num_record);
}


void print_date(int date){
    int d,m,y;
    d= date/1000000;
    date= date %1000000;
    m=date/10000;
    date= date %10000;
    y= date;
    printf("%02d-%02d-%04d", d,m,y);

}

int day_count(int date1, int date2)
{
    int d1,m1,y1,d2,m2,y2;
    d1= date1/1000000;
    date1= date1 %1000000;
    m1=date1/10000;
    date1= date1 %10000;
    y1= date1;
    d2= date2/1000000;
    date2= date2 %1000000;
    m2=date2/10000;
    date2= date2 %10000;
    y2= date2;

    int days1= d1 + m1*30+ y1*365;
    int days2= d2 + m2*30+ y2*365;

    return days2 - days1;
}


void issue_component()
{
    int id_student,id_component, qnt,date,count=0, c;
    float totalrent=0;
    printf("\n  ## Issue Component ##\n");
    printf("\nEnter Student ID: ");
    scanf(" %d", &id_student);
    int s = match_id_student(id_student);
    if (s <0) return;
    printf("Enter date(DDMMYYYY): ");
    scanf("%d", &date);

    view_component();
    int index = num_record;
    printf("\n  ## Issue Component ##\n\n");
    while (1)
    {
       printf("Enter Component ID(0 to exit): ");
       scanf(" %d", &id_component);
        if (id_component == 0)
            break;
        c = match_id_component(id_component);
        if (c <0) continue;
        printf("Quantity: ");
        scanf(" %d", &qnt);
        if (qnt >0 && qnt <= component[c].stock)
        {
        record[num_record].id = num_record + 1;
        record[num_record].id_student = id_student;
        record[num_record].id_component = id_component;
        record[num_record].qnt = qnt;
        record[num_record].date = date;
        component[c].stock -= qnt;
        totalrent += qnt *component[c].rent;
        count++;
        num_record++;
    }
}

  if (count>0)
    {
    save_record();
    save_component();

    printf("\n    ##Issue Receipt ##\n");
    title_student();
    print_student(student, s, 1);
    title_component_r();
    for (int i = index; i < num_record; i++)
    {   c = match_id_component(record[i].id_component);
        print_issue(component, c, i-index +1, record[i].qnt);
    }
    printf("Issue Date: ");
    print_date(date);
    printf("Return within 15 days");
    printf("\nTotal rent/day: Tk %.2f\n", totalrent);
    }

}


void return_component()
{
    int id_student, id_component, date;
    int count = 0, c;
    int returns[max_record];
    float totalrent = 0, totalfine = 0;

    printf("\nEnter student ID: ");
    scanf("%d", &id_student);
    int s = match_id_student(id_student);
    if (s < 0) return;
    printf("Enter return date(DDMMYYYY): ");
    scanf("%d", &date);
    title_record();
    for(int i =0; i< num_record; i++)
    {
        if (record[i].id_student ==id_student)
        {
            print_record(record, i,i+1);
        }

    }
    while (1)
    {
        printf("Enter Component ID to return (0 to exit): ");
        scanf("%d", &id_component);
        if (id_component == 0)
            break;
        c = match_id_component(id_component);
        if (c < 0) continue;

        int index = -1;

        for (int i =0; i<num_record; i++)
        {
            if (record[i].id_student == id_student && record[i].id_component == id_component)
            {
                index = i;
                break;
            }
        }

        if (index< 0) continue;
        int days =day_count(record[index].date, date);
        int late = days - 15;
        if (late < 0) late = 0;
        totalrent += ( record[index].qnt * component[c].rent *days);
        totalfine +=( record[index].qnt* component[c].rent *0.2 * late);

        component[c].stock += record[index].qnt;
        returns[count] = index;
        count++;
    }

    if (count > 0)
    {  printf("\n ## Return Receipt ## \n");
         title_student();
         print_student(student, s, 1);
         title_component_r();
        for (int i = 0; i < count; i++)
        {
        c =match_id_component(record[returns[i]].id_component);
            print_return(component, c, i + 1, record[returns[i]].qnt);
        }
        printf("\nReturn Date: ");
        print_date(date);
        printf("Total rent: Tk %.2f\n", totalrent);
        printf("Fine: 20%% of rent/day\n");
        printf("Total fine: Tk %.2f\n", totalfine);
        printf("Total to pay: Tk %.2f\n", totalrent + totalfine);

for (int i =0; i < count; i++)
{
    int j=returns[i] - i;
    for (int k = j; k < num_record - 1; k++)
        record[k] = record[k + 1];
    num_record--;
}
        save_record();
        save_component();
    }
}

void component_menu()
{   int menu;
    do
    {
        printf("\n     ## Component Management ##\n");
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
        case 0:  break;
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

void student_menu()
{   int menu;
    do
    {
        printf("\n     ## Student Management ##\n");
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
        case 0:   break;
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


int login()
{   char id[20], pass[20];
    printf("     #### EEE LAB COMPONENT BORROWING SYSTEM #####");
    for (int i = 1; i<= 3; i++)
    {   printf("\nLogin to continue.\n");
        printf("Enter User ID: ");
        fgets(id, sizeof(id), stdin); id[strcspn(id, "\n")] = '\0';
        printf("Enter Password: ");
        fgets(pass, sizeof(pass), stdin); pass[strcspn(pass, "\n")] = '\0';
        if ((strcmp( id, "raihan" )==0 && strcmp(pass, "ra253" ) ==0) ||
            (strcmp( id, "rafi" )==0 && strcmp(pass, "rafi123" ) ==0)||
            (strcmp( id, "farhana" )==0 && strcmp(pass, "farhana123" ) ==0))
        {   printf("Login successful\n\nWelcome to:");
            return 1;
        }
    }
    return 0;
}

int main()
{   int pass =login();
    if(pass ==0){
        printf("login error");
        return 0;
    }

    load_student();
    load_component();
    load_record();
    int menu;
    do {
        printf("\n\n   ### EEE LAB COMPONENT BORROWING SYSTEM ###");
        printf("\n\n   ### Main Menu ###\n");
        printf("1.Student Management\n");
        printf("2.Component Management\n");
        printf("3.Issue Item\n");
        printf("4.Return Item and Bill\n");
        printf("5.View issued item\n");
        printf("   Enter 0 to exit\n ");
        printf("\nEnter choice:");
        scanf(" %d", &menu);

    switch (menu)
        {
        case 0:printf("Exit\n");
        break;
        case 1:student_menu();
        break;
        case 2: component_menu();
        break;
        case 3:issue_component();
        break;
        case 4:return_component();
        break;
        case 5: view_record();
        break;
        default:
        printf("Invalid Menu\n");
        }
    }while (menu!=0);

    return 0;
}
