#include <stdio.h>

int main()
{
    int arr[10], i;


    printf("Enter 10 elements:\n");
    for(i=0; i<10; i++)
    scanf("%d", &arr[i]);


    printf("Orgl: ");
    for(i=0; i<10; i++) printf("%d ", arr[i]);


    for(i=0; i<5; i++)
    {
        int temp = arr[i];
        arr[i] = arr[9-i];
        arr[9-i] = temp;
    }

    printf("\nReversed: ");
    for(i=0; i<10; i++)
    printf("%d ", arr[i]);
    printf("\n");

    return 0;
}
