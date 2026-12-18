// Write a program in C to take 5 integers as inputs and stores it in
// an array. Display the array. Next, compute the sum of all the
// elements of the array
#include<stdio.h>

int main()
{
    int arr[5];

    for(int i=0; i<5; i++)
    {
        printf("Enetr number %d: ", i+1);
        scanf(" %d", &arr[i]);
    }

        printf("Array elements: ");
    for(int i=0; i<5; i++)
    {
        printf("%d ", arr[i]);
    }

    int sum = 0;
    for(int i=0; i<5; i++)
    {
        sum += arr[i];
    }
    printf("\n");
    printf("Sum of all elements = %d \n", sum);

    /*
    Take n integers from the user as input, put them in an array and
    output the minimum number from the array
    */

    int minimum = arr[0];
    for(int i=1; i<5; i++)
    {
        if(arr[i]<minimum)
        minimum = arr[i];
    }

    printf("Minimum is: %d\n", minimum);

    return 0;
}