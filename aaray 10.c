#include <stdio.h>

int main()
{
    int arr[10], i, j, freq;
    int visited[10] = {0};


    printf("Enter 10 elements:\n");
    for(i=0; i<10; i++) scanf("%d", &arr[i]);


    printf("Array: ");
    for(i=0; i<10; i++) printf("%d ", arr[i]);
    printf("\n");


    printf("Frequencies:\n");
    for(i=0; i<10; i++)
    {
        if(visited[i]) continue;
        freq = 1;
        for(j=i+1; j<10; j++)
        {
            if(arr[i] == arr[j])
             {
                freq++;
                visited[j] = 1;
            }
        }
        printf("%d appears %d times\n", arr[i], freq);
        visited[i] = 1;
    }

    return 0;
}
