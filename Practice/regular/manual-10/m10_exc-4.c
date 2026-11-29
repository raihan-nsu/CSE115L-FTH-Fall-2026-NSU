
#include <stdio.h>

int main()
{
    int rows;

    printf("Enter number of rows: ");
    scanf("%d", &rows);

    for (int i = 1; i <= rows; i++)
    {
        // Leading spaces
        for (int j = 1; j < i; j++)
        {
            printf("  ");
        }

        if (i == 1)
        {
            // Print the first complete row
            for (int j = 1; j <= rows; j++)
            {
                printf("* ");
            }
        }
        else if (i == rows)
        {
            printf("*");
        }
        else
        {
            // Print first star
            printf("*");

            // Print spaces between stars
            for (int j = 1; j <= 2 * (rows - i) - 1; j++)
            {
                printf(" ");
            }

            // Print last star
            printf("*");
        }

        printf("\n");
    }

    return 0;
}
