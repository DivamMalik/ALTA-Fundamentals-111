#include <stdio.h>
#include <stdlib.h>

int fibonacci_recursive(int n) {
    if (n <= 1)
        return n;
    return fibonacci_recursive(n - 1) + fibonacci_recursive(n - 2);
}

int fibonacci_memoized(int n, int memo[]) {
    if (n <= 1)
        return n;
    if (memo[n] != -1)
        return memo[n];
    memo[n] = fibonacci_memoized(n - 1, memo) +
              fibonacci_memoized(n - 2, memo);
    return memo[n];
}

int fibonacci_tabulation(int n) {
    int *dp = malloc((size_t)(n + 1) * sizeof(*dp));
    if (dp == NULL)
        return -1;
    dp[0] = 0;
    if (n >= 1)
        dp[1] = 1;
    for (int i = 2; i <= n; i++)
        dp[i] = dp[i - 1] + dp[i - 2];
    int result = dp[n];
    free(dp);
    return result;
}

int main(void) {
    int n = 20;
    int *memo = malloc((size_t)(n + 1) * sizeof(*memo));
    if (memo == NULL)
        return 1;
    for (int i = 0; i <= n; i++)
        memo[i] = -1;

    printf("Recursive: %d\n", fibonacci_recursive(n));
    printf("Memoized: %d\n", fibonacci_memoized(n, memo));
    printf("Tabulated: %d\n", fibonacci_tabulation(n));
    free(memo);
    return 0;
}
