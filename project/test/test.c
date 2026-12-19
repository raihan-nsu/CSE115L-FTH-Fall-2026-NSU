#include<stdio.h>


struct User
{
    int id;
    char name[50];
    char catgory[10];
    char department[5];
}user[1000];

struct Resource
{
    int id;
    char name[50];
    char catgory[10];
    char department[5];
}resource[500];

struct Borrow
{
    int id;
    int uid;
    int rid;
    int qnt;
    int day,month,year;
}borrow[1000];



int main()
{
    int
}