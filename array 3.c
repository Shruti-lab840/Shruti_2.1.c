#include <stdio.h>
#include <conio.h>

int main()
{
    int a[5], i, j, s;


    printf("Enter 5 numbers:\n");
    for(i = 0; i < 5; i++)
        scanf("%d", &a[i]);

    for(i = 0; i < 5; i++)
        for(j = i + 1; j < 5; j++)
            if(a[i] > a[j])
            {
                s = a[i];
                a[i] = a[j];
                a[j] = s;
            }

    printf("\nSorted numbers:\n");
    for(i = 0; i < 5; i++)
        printf("%d ", a[i]);

    getch();
}
