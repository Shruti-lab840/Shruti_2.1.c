#include <stdio.h>


int main()
{
    int a[20], n, num, i;


    printf("Enter n: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++)
    scanf("%d", &a[i]);

    printf("Enter number to insert at last: ");
    scanf("%d", &num);

    a[n] = num;
    n++;

    printf("\nAfter insertion:\n");
    for(i = 0; i < n; i++)
    printf("%d ", a[i]);

     return 0;
}
