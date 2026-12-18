
#include <stdio.h>

int main()
{
    int nums[100];
    int n, i, j, temp;

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter %d numbers:\n", n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);
    }

    // Sorting the array
    for(i = 0; i < n; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            if(nums[i] > nums[j])
            {
                temp = nums[i];
                nums[i] = nums[j];
                nums[j] = temp;
            }
        }
    }

    // Finding 2nd smallest distinct number
    for(i = 1; i < n; i++)
    {
        if(nums[i] != nums[0])
        {
            printf("2nd smallest number = %d\n", nums[i]);
            break;
        }
    }

    if(i == n)
    {
        printf("No 2nd smallest distinct number found.\n");
    }

    return 0;
}
