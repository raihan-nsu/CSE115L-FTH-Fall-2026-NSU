/*
    *
   * *
  * * *
 * * * *
* * * * *
*/

#include<stdio.h>

int main()
{
    int rows;
    printf("Enter number of rows: ");
    scanf(" %d", &rows);

    int space = rows - 1;

    for (int i = 1; i<= rows; i++)
    {
        for (int j = 1; j <= space; j++)
        {
            printf(" ");
        }

        for (int j = 1; j <= i; j++)
        {
            printf("* ");
        }

        space --;
        printf("\n");
    }

    return 0;
}
