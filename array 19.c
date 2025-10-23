#include <stdio.h>

int main()
{
    int arr[10], i, val, found = 0;


    printf("Enter 10 elements:\n");
    for(i=0; i<10; i++)
    scanf("%d", &arr[i]);


    printf("Enter value to search: ");
    scanf("%d", &val);


    for(i=0; i<10; i++)
    {
        if(arr[i] == val)
        {
            found = 1;
            printf("Found at position %d (0-based).\n", i);
            break;
        }
    }
    if(found)
    printf("Value not found.\n");

    return 0;
}
