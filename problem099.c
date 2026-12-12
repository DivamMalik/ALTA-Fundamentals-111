#include <stdio.h>
#include <stdlib.h>

int subset_sum(const int values[], int n, int target) {
    int *possible = calloc((size_t)target + 1, sizeof(*possible));
    if (possible == NULL)
        return -1;

    possible[0] = 1;
    for (int i = 0; i < n; i++) {
        for (int sum = target; sum >= values[i]; sum--) {
            if (possible[sum - values[i]])
                possible[sum] = 1;
        }
    }

    int result = possible[target];
    free(possible);
    return result;
}

int main(void) {
    int values[] = {3, 34, 4, 12, 5, 2};
    int target = 9;
    int n = sizeof(values) / sizeof(values[0]);
    int result = subset_sum(values, n, target);

    if (result == -1) {
        fprintf(stderr, "Unable to allocate memory for the DP table\n");
        return 1;
    }
    printf("%s\n", result ? "Yes" : "No");
    return 0;
}