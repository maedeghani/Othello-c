#include <stdio.h>
#define size 8

int main() {
    for (int i = 0; i<size*size ; ++i)
    {
    int n;
    char board[size][size] = {0};
    //مشخص کردن خانه های وسط
    n=(size-1)/2;
    board[n][n]='#';
    board[n][n+1]='*';
    board[n+1][n]='*';
    board[n+1][n+1]='#';


        int i = 0;
        int j = 0;

        //شماره گذاری ستون ها
        for (int i = 1; i < size + 1; ++i) {
            printf("   %d ", i);
        }
        printf("\n");

        // چاپ کردن آرایه
        for (int t = 0; t < size; t++)
        {
            // شماره گذاری سنون ها
            printf("%d ", t + 1);
            for (int j = 0; j < size; ++j)
            {
                printf("|%c|  ", board[i][j]);
            }
            printf("\n");
        }

        if(i%2==0)
            printf("player 1(*), enter row and colmn:\n");
        else
            printf("player 2(#): enter row and colmn:\n ");


        scanf("%d %d", &i, &j);
        if(board[i][j]==0 && i%2==0)
            board[i][j]='*';
        else if(board[i][j]==0 && i%2 != 0)
            board[i][j]='*';
        printf("%c", board[i][j]);

    }


    return 0;
}
