#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <conio.h>

int main()
{
    int try = 1;
    while (1)
    {
        srand(time(0));
        int a = (rand() % 100) + 1;
        int b;
        printf("Enter a number [1-100] : ");
        scanf("%d", &b);
        if (b > 0 && b < 101)
        {
            if (b == a)
            {
                printf("Correct Guess.\n");
                printf("Computer chose %d and You chose %d\n", a, b);
                break;
            }
            else if (b != a)
            {
                printf("Wrong Guess.\n");
                printf("Computer chose %d and You chose %d\n", a, b);
            }
        }
        else
        {
            printf("Invalid Input.\n");
            break;
        }
        try = try + 1;
    }
    printf("Number of tries : %d", try);
    return 0;
}
