/* Experiment 23
   Aim: Practice: while an array of integers is given, find all duplicates in the array.
*/
#include <stdio.h>
int main()
{
    int arr[50], n, i = 0, j, found;
    int anyDuplicate = 0;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d integers:\n", n);
    while (i < n)
    {
        scanf("%d", &arr[i]);
        i++;
    }
    printf("Duplicate elements are: ");
    i = 0;
    while (i < n)
    {
        int seenBefore = 0;
        for (j = 0; j < i; j++)
        {
            if (arr[j] == arr[i])
            {
                seenBefore = 1;
                break;
            }
        }
        if (!seenBefore)
        {
            found = 0;
            for (j = i + 1; j < n; j++)
            {
                if (arr[j] == arr[i])
                {
                    found = 1;
                    break;
                }
            }
            if (found)
            {
                printf("%d ", arr[i]);
                anyDuplicate = 1;
            }
        }
        i++;
    }
    if (!anyDuplicate)
        printf("none");
    printf("\n");
    return 0;
}
