#include <stdio.h>
#include <stdlib.h>
int max(int a, int b) {
    return (a > b) ? a : b;
}
int rodCutting(int price[], int n) {
    int *dp = (int *)calloc(n + 1, sizeof(int));
    for (int j = 1; j <= n; j++) {
        int max_val = -1;
        for (int i = 1; i <= j; i++) {
            max_val = max(max_val, price[i - 1] + dp[j - i]);
        }
        dp[j] = max_val;
    }
    int result = dp[n];
    free(dp);
    return result;
}
int main() {
    int n;
    scanf("%d", &n);
    int *price = (int *)malloc(n * sizeof(int));
    for (int i = 0; i < n; i++) {
        scanf("%d", &price[i]);
    }
    printf("%d\n", rodCutting(price, n));
    free(price);
}

