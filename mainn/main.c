#include <stdio.h>
#define size 8
    int main() {
        //defining the array(board of the game)
        char board[size][size] = {0};
        //مقدار دهی خانه های اولیه ی جدول
        int n;
        n = (size - 1) / 2;
        board[n][n] = '*';
        board[n + 1][n] = '#';
        board[n][n + 1] = '#';
        board[n + 1][n + 1] = '*';
//شماره گذاری ستون های جدول
        for (int i = 0; i < size; ++i) {
            printf("  %d ", i);
        }
        printf("\n");
// پرینت کردن تخته ی اولیه
        for (int i = 0; i < size; i++) {
            //چاپ کردن شماره ردیف ها
            printf("%d", i);
            for (int j = 0; j < size; ++j) {
                printf(" %c  ", board[i][j]);
            }
            printf("\n");
        }
//حلقه برای مشخص کردن تعداد ورودی هایی که باید از کاربر ها گرفته بشه
        for ( int t = 0; t <(size*size)-4 ; ++t) {
            //نوبتی کردن بازی
            if(t%2==0)
                printf("player1(*):enter row and colmn:\n");
            else
                printf("player2(#):enter row and colmn:\n");
            // دریافت ورودی از کاربر
            int i, j;
            scanf("%d %d", &i, &j);

            //برسی برای اینکه کاربر عدد بزرگ تر از تعداد ستون یا ردیف وارد نکند
            if(i>8 || j>8)
                do {
                    printf("the number of the row or colmn is unvalid; enter another one:\n");
                    scanf("%d %d", &i, &j);
                }while(i>8 && j>8);

            //برسی برای اینکه مطمئن شویم کاربر خانه ای که از قبل پر شده است را انتخاب نکند
            if(board[i][j]=='*' || board[i][j]=='#')
                do{
                    printf("this block is already taken; enter another one:\n");
                    scanf("%d %d", &i, &j);
                }while(board[i][j]=='*' || board[i][j]=='#');
            //مشخص کردن اینکه با توجه به اینکه کدام کاربر دارد ورودی میدهدو باید کدام نوع مهره چاپ شود
            if(t%2==0)
                board[i][j]='*';
            else
                board[i][j]='#';
            //چاپ کردن شماره ستون ها
            for (int i = 0; i < size; ++i) {
                printf("  %d ", i);
            }
            printf("\n");
            // چاپ کردن تخته بازی
            for (int i = 0; i < size; i++) {
                //چاپ کردن شماره ردیف ها
                printf("%d", i);
                for (int j = 0; j < size; ++j) {
                    printf(" %c  ", board[i][j]);
                }
                printf("\n");
            }

        }

        //شمردن تعداد مهره ها
        int counterofstar, counterofhashtag =0;
        for (int i = 0; i < size; ++i) {
            for (int j = 0; j <size ; ++j) {
                if(board[i][j]=='*')
                    counterofstar+=1;
                else
                    counterofhashtag+=1;
            }
        }
        //مشخص کردن برنده
        if(counterofstar > counterofhashtag)
            printf("winer is player1(*).");
        else
            printf("winer is player2(#).");
        return 0;
    }