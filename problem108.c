#include <stdio.h>

int is_kth_bit_set(unsigned int number, unsigned int position) {
    return (number >> position) & 1U;
}

int main(void) {
    unsigned int number, position;

    scanf("%u %u", &number, &position);
    printf("%d", is_kth_bit_set(number, position));

    return 0;
}
