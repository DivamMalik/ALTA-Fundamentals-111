#include <stdio.h>

int knapsack(int weights[], int values[], int n, int capacity) {
    int dp[n + 1][capacity + 1];
    for (int i = 0; i <= n; i++) {
        for (int w = 0; w <= capacity; w++) {
            if (i == 0 || w == 0)
                dp[i][w] = 0;
            else if (weights[i - 1] <= w) {
                int included = values[i - 1] + dp[i - 1][w - weights[i - 1]];
                int excluded = dp[i - 1][w];
                dp[i][w] = included > excluded ? included : excluded;
            } else {
                dp[i][w] = dp[i - 1][w];
            }
        }
    }
    return dp[n][capacity];
}

int main(void) {
    int weights[] = {10, 20, 30};
    int values[] = {60, 100, 120};
    int n = sizeof(weights) / sizeof(weights[0]);
    printf("%d\n", knapsack(weights, values, n, 50));
    return 0;
}
