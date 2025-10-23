#include <stdio.h>

int main()
{
    int arr[10], i, val, pos = 0;


    printf("Enter 10 elements:\n");
    for(i=0; i<10; i++)
    scanf("%d", &arr[i]);


    printf("Enter value to delete: ");
    scanf("%d", &val);


    for(i=0; i<10; i++)
    {
        if(arr[i] == val)
         {
            pos = i;

         }
    }


    for(i=pos; i<9; i++)
    arr[i] = arr[i+1];


    printf("Updated array: ");
    for(i=0; i<9; i++)
    printf("%d ", arr[i]);
    printf("\n");

    return 0;
}
