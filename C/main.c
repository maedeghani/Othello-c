
#include <stdio.h>
#define SIZE 8 // تعریف ثابت برای اندازه تخته

// تابع برای چاپ تخته بازی
    void printBoard(char board[][SIZE]) {
        // چاپ شماره ستون‌ها
        for (int i = 0; i < SIZE; ++i) {
            printf("  %d ", i);
        }
        printf("\n");

        // چاپ تخته بازی
        for (int i = 0; i < SIZE; i++) {
            // چاپ شماره ردیف‌ها
            printf("%d", i);
            for (int j = 0; j < SIZE; ++j) {
                // استفاده از ترنری برای چاپ فضا در جای خالی
                printf(" %c  ", board[i][j] ? board[i][j] : ' ');
            }
            printf("\n");
        }
    }

// تابع برای شمارش تعداد مهره‌ها بر روی تخته
    void countPieces(char board[][SIZE], int *counterofstar, int *counterofhashtag) {
        for (int i = 0; i < SIZE; ++i) {
            for (int j = 0; j < SIZE; ++j) {
                if (board[i][j] == '*')
                    (*counterofstar)++;
                else if (board[i][j] == '#')
                    (*counterofhashtag)++;
            }
        }
    }

    int main() {
        // ایجاد و مقداردهی اولیه تخته بازی
        char board[SIZE][SIZE] = {0};
        int n = SIZE / 2 - 1;
        // مقداردهی اولیه چهار خانه وسط
        board[n][n] = '*';
        board[n + 1][n] = '#';
        board[n][n + 1] = '#';
        board[n + 1][n + 1] = '*';

        // چاپ تخته اولیه
        printBoard(board);

        // حلقه برای دریافت ورودی‌ها و بازی
        for (int t = 0; t < (SIZE * SIZE) - 4; ++t) {
            // تعیین نوبت بازیکن
            char currentPlayer = t % 2 == 0 ? '*' : '#';
            printf("player%d(%c): enter row and column:\n", t % 2 + 1, currentPlayer);

            int i, j;
            scanf("%d %d", &i, &j);

            // بررسی صحت ورودی با حلقه while
            while (i >= SIZE j >= SIZE board[i][j] != 0) {
                printf("invalid move; enter another one:\n");
                scanf("%d %d", &i, &j);
            }

            // قرار دادن مهره بر روی تخته
            board[i][j] = currentPlayer;
            // چاپ تخته پس از هر حرکت
            printBoard(board);
        }

        // شمردن تعداد مهره‌ها در پایان بازی
        int counterofstar = 0, counterofhashtag = 0;
        countPieces(board, &counterofstar, &counterofhashtag);

        // مشخص کردن برنده
        if (counterofstar > counterofhashtag)
            printf("winner is player1(*).\n");
        else
            printf("winner is player2(#).\n");

        return 0;
    }


