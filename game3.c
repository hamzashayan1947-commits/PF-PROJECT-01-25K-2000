#include<stdio.h>

int main(){
    int arr[3][3]= {{1, 2, 3}, {5, 6, 7}, {9, 10, 11}};
    int n, sum = 0;

    for(int i=0; i<3;i++)
    {
        for(int j=0; j<3;j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }

    printf("Choose a number from the numbers given below. If you choose a bomb number (4 bomb numbers), the game will end.\n");

    while (1)
    {
        printf("\nEnter number: ");
        scanf("%d", &n);

        if (n==*(*(arr+0)+0) || n==*(*(arr+1)+2) || n==*(*(arr+2)+2) || n==*(*(arr+2)+0))
        {
            printf("You activated a bomb number. GAME OVER\n");
            break;  
        }

        for (int i = 0; i < 3; i++) 
        {
            for (int j = 0; j < 3; j++)
            {
                if (*(*(arr+i)+j) == n)
                {
                    *(*(arr + i) + j) = 0;
                }
            }
        }

        // print updated grid
        for(int i=0; i<3; i++)
        {
            for(int j=0; j<3; j++)
            {
                printf("%d ", arr[i][j]);
            }
            printf("\n");
        }

        sum = 0;
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                sum += *(*(arr + i) + j);
            }
        }

        if (sum == 28) {
            printf("The rest are bombs\n");
            printf("YOU WON\n");
            break;
        }
    }

    return 0;
}