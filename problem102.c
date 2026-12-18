#include <stdio.h>
#define ROWS 3
#define COLS 3

#define MIN(a, b) ((a) < (b) ? (a) : (b))

int minimum_path_cost(int cost[ROWS][COLS]) {
    int dp[ROWS][COLS];
    dp[0][0] = cost[0][0];

    for (int c = 1; c < COLS; c++)
        dp[0][c] = dp[0][c - 1] + cost[0][c];
    for (int r = 1; r < ROWS; r++)
        dp[r][0] = dp[r - 1][0] + cost[r][0];

    for (int r = 1; r < ROWS; r++) {
        for (int c = 1; c < COLS; c++) {
            int previous = MIN(dp[r - 1][c], dp[r][c - 1]);
            previous = MIN(previous, dp[r - 1][c - 1]);
            dp[r][c] = cost[r][c] + previous;
        }
    }
    return dp[ROWS - 1][COLS - 1];
}

int main(void) {
    int cost[ROWS][COLS] = {
        {1, 3, 1},
        {1, 5, 1},
        {4, 2, 1}
    };
    printf("%d\n", minimum_path_cost(cost));
    return 0;
}
