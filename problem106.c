#include <stdio.h>

int main(void) {
    unsigned int number, shift;

    scanf("%u %u", &number, &shift);
    printf("%u %u", number << shift, number >> shift);

    return 0;
}
