#include <stdio.h>

int main()
{
    int original[5], target[10], i, j=0;


    printf("Enter 5 elements:\n");
    for(i=0; i<5; i++)
    scanf("%d", &original[i]);


    for(i=0; i<5; i++)
    {
    target[j++]=original[i];
    target[j++]=0;
    }


    printf("Target: ");
    for(i=0; i<10; i++) printf("%d ", target[i]);
    printf("\n");

    return 0;
}
