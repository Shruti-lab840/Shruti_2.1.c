#include <stdio.h>
#include <conio.h>

int main()
{
    int arr[5];
    int i;


    printf("Enter 5 values:\n");
    for(i = 0; i < 5; i++)
    {
        printf("Value %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("\nThe entered values are:\n");
    for(i = 0; i < 5; i++)
    {
        printf("%d ", arr[i]);
    }

    getch();
}
