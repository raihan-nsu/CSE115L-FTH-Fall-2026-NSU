#include <stdio.h>
#include<math.h>
/* Write a C program to calculate the area and perimeter of a circle using pointer.
void areaPeri(int *r)
*/
void areaPeri(int *r)
{
    float area =M_PI* (*r) *(*r);
    float perimeter =2*M_PI* (*r);
    printf("Area of circle: %.2f\n", area);
    printf("Perimeter of circle= %.2f\n", perimeter);
}

int main()
{
    int r;
    int *radius=&r;
    printf("Enter the radius of circle: ");
    scanf("%d", radius);
    areaPeri(radius);
    return 0;
}

