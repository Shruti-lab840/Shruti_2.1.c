#include <stdio.h>

int main() 
{
    int arr[11], i, new_num; 

    
    printf("Enter 10 elements:\n");
    for(i=0; i<10; i++) scanf("%d", &arr[i]);

    
    printf("Enter new number to insert at beginning: ");
    scanf("%d", &new_num);

    
    for(i=10; i>0; i--) 
    arr[i] = arr[i-1];

   
    arr[0] = new_num;

    
    printf("Updated array: ");
    for(i=0; i<11; i++) printf("%d ", arr[i]);
    printf("\n");

    return 0;
}

12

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

13
#include <stdio.h>


int main()
{
    int a[20], n, pos, num, i;

    printf("Enter n: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter position and number: ");
    scanf("%d %d", &pos, &num);

    for(i = n; i >= pos; i--)
        a[i] = a[i-1];

    a[pos-1] = num;

    printf("\nAfter insertion:\n");
    for(i = 0; i <= n; i++)
        printf("%d ", a[i]);


    return 0;
}

14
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

15
#include <stdio.h>

int main()
 {
    int a[10], n, i;


    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for(i=0; i<n; i++)
        scanf("%d", &a[i]);


    for(i=0; i<n-1; i++)
    a[i] = a[i+1];
    n--;

    printf("\nArray after deleting first element:\n");
    for(i=0; i<n; i++)
        printf("%d ", a[i]);

    return 0;
}

16
#include <stdio.h>


int main()
{
    int a[10], n, pos, i;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for(i = 0; i < n; i++)
    scanf("%d", &a[i]);

    printf("Enter position to delete: ");
    scanf("%d", &pos);

    for(i = pos - 1; i < n - 1; i++)
    a[i] = a[i + 1];
    n--;

    printf("\nArray after deletion:\n");
    for(i = 0; i < n; i++)
    printf("%d ", a[i]);

    return 0;
}

17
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
18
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

19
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
