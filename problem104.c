#include <stdio.h>

int is_power_of_two(unsigned int n) {
    return n != 0 && (n & (n - 1)) == 0;
}

int main(void) {
    unsigned int n;
    scanf("%u", &n);
    printf("%s\n", is_power_of_two(n) ? "Yes" : "No");
    return 0;
}
