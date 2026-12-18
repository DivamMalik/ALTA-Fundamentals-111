#include <stdio.h>
#include <string.h>

#define MAX(a, b) ((a) > (b) ? (a) : (b))

int longest_common_substring(const char *left, const char *right) {
    int left_length = (int)strlen(left);
    int right_length = (int)strlen(right);
    int longest = 0;
    int dp[left_length + 1][right_length + 1];

    for (int i = 0; i <= left_length; i++) {
        for (int j = 0; j <= right_length; j++) {
            if (i == 0 || j == 0)
                dp[i][j] = 0;
            else if (left[i - 1] == right[j - 1]) {
                dp[i][j] = dp[i - 1][j - 1] + 1;
                longest = MAX(longest, dp[i][j]);
            } else {
                dp[i][j] = 0;
            }
        }
    }
    return longest;
}

int main(void) {
    char left[] = "abcdxyz";
    char right[] = "xyzabcd";
    printf("%d\n", longest_common_substring(left, right));
    return 0;
}
