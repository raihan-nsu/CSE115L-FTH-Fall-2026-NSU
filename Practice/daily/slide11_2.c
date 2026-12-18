
#include <stdio.h>

int main()
{
    int nums[] = {5, 1, 11, 2, 3, 6, 19};
    int i, j, count;

    printf("Prime numbers: ");

    for(i = 0; i < 7; i++)
    {
        count = 0;

        for(j = 1; j <= nums[i]; j++)
        {
            if(nums[i] % j == 0)
            {
                count++;
            }
        }

        if(count == 2)
        {
            printf("%d ", nums[i]);
        }
    }

    return 0;
}
