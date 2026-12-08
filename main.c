
#include <stdio.h>

#define ROWS 3
#define COLS 4

int main(void)
{
    int mat[ROWS][COLS];
    int r, c;
    long long row_sum[ROWS] = {0};
    long long col_sum[COLS] = {0};
    long long total = 0;

    for (r = 0; r < ROWS; r++)
    {
        for (c = 0; c < COLS; c++)
        {
            scanf("%d", &mat[r][c]);
        }
    }

    for (r = 0; r < ROWS; r++)
    {
        for (c = 0; c < COLS; c++)
        {
            row_sum[r] += mat[r][c];
            col_sum[c] += mat[r][c];
            total += mat[r][c];
        }
    }

    printf("row: %lld %lld %lld\n",
           row_sum[0], row_sum[1], row_sum[2]);

    printf("col: %lld %lld %lld %lld\n",
           col_sum[0], col_sum[1], col_sum[2], col_sum[3]);

    printf("sum: %lld\n", total);

    return 0;
}