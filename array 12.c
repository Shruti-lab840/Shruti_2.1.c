#include <stdio.h>

int main()
 {
    int arr[11], i, num;


    printf("Enter 10 elements:\n");
    for(i=0; i<10; i++)
    scanf("%d", &arr[i]);


    printf("Enter new number: ");
    scanf("%d", &num);


    for(i=10; i>0; i--)
    arr[i] = arr[i-1];


    arr[0] = num;


    printf("Updated array: ");
    for(i=0; i<11; i++)
    printf("%d ", arr[i]);
    printf("\n");

    return 0;
}
