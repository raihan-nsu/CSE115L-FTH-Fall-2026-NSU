#include<stdio.h>

void print_date(int date){
    int d,m,y;
    d= date/1000000;
    date= date %1000000;
    m=date/10000;
    date= date %10000;
    y= date;
    printf("%d-%d-%d", d,m,y);

}

int main()
{
    int date;
    printf("enter date:");
    scanf(" %d", &date);

    print_date(date);
}