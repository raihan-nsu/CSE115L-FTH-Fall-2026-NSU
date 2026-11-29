// 3. Write a C program to compute the sum of the following series using nested loop

#include<stdio.h>

int main()
{
    int n;
    printf("Enter n: ");
    scanf(" %d", &n);

    float term, sum=0;

    for (int i=1; i<=n; i++)
    {
        term = 0;
        for (int j=1; j<=i; j++)
        {
            term += 1.0/j;
        }

        sum += term;
    }

    printf("Sum: %.4f", sum);
    return 0;
}
