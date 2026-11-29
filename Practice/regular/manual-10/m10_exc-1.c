/*
* * * * * 
 * * * * 
  * * * 
   * * 
    *
*/

#include<stdio.h>

int main()
{
    int rows;
    printf("Enter number of rows: ");
    scanf(" %d", &rows);

    int space = 0;

    for (int i = rows; i>= 1; i--)
    {
        for (int j = 1; j <= space; j++)
        {
            printf(" ");
        }

        for (int j = i; j >= 1; j--)
        {
            printf("* ");
        }

        space ++;
        printf("\n");
    }

    return 0;
}
