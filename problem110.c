#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int limit;

    scanf("%d", &limit);
    if (limit < 2)
        return 0;

    unsigned char *is_prime = calloc(limit + 1, sizeof(*is_prime));
    if (is_prime == NULL)
        return 1;

    for (int i = 2; i <= limit; i++)
        is_prime[i] = 1;

    for (int i = 2; i * i <= limit; i++) {
        if (is_prime[i]) {
            for (int multiple = i * i; multiple <= limit; multiple += i)
                is_prime[multiple] = 0;
        }
    }

    for (int i = 2; i <= limit; i++) {
        if (is_prime[i])
            printf("%d ", i);
    }

    free(is_prime);
    return 0;
}
