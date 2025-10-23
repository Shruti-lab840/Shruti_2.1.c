#include <stdio.h>
#include <conio.h>

int main()
{
    int amt, notes[9] = {500, 200, 100, 50 ,20, 10, 5, 2, 1};
    int i, count;

    printf("Enter amount: ");
    scanf("%d", &amt);

    printf("\nMinimum number of notes:\n");
    for(i = 0; i < 9; i++)
    {
        if(amt >= notes[i])
        {
            count = amt / notes[i];
            amt = amt % notes[i];
            printf("%d x %d\n", notes[i], count);
        }
    }

    getch();
}
