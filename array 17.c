#include <stdio.h>

int main()
{
    int arr[10], i;


    printf("Enter 10 elements:\n");
    for(i=0; i<10; i++)
    scanf("%d", &arr[i]);


    printf("Original: ");
    for(i=0; i<10; i++)
    printf("%d ", arr[i]);


    printf("\nAfter deleting last: ");
    for(i=0; i<9; i++)
    printf("%d ", arr[i]);
    printf("\n");

    return 0;
}
