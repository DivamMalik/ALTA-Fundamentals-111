#include <stdio.h>

int xor_to_n(unsigned int n) {
    switch (n % 4) {
        case 0:
            return n;
        case 1:
            return 1;
        case 2:
            return n + 1;
        default:
            return 0;
    }
}

int main(void) {
    unsigned int n;

    scanf("%u", &n);
    printf("%d", xor_to_n(n));

    return 0;
}
