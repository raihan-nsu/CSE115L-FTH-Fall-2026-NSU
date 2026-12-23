
#include <stdio.h>

int main()
{
    int num[10];
    int i, max=0, min=0;

    for (i = 0; i < 10; i++)
    {
        printf("Enter number: ");
        scanf("%d", &num[i]);
     if (num[i] > max)
            max = num[i];

    else if (num[i] < min)
            min = num[i];
    }

    printf("Maximum = %d\n", max);
    printf("Minimum = %d\n", min);
    printf("Range = %d\n", max - min);

    return 0;
}
