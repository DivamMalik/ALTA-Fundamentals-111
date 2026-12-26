#include <stdio.h>

long long modular_exponentiation(long long base, long long exponent, long long modulus) {
    long long result = 1 % modulus;
    base %= modulus;

    while (exponent > 0) {
        if (exponent & 1)
            result = (result * base) % modulus;
        base = (base * base) % modulus;
        exponent >>= 1;
    }

    return result;
}

int main(void) {
    long long base, exponent, modulus;

    scanf("%lld %lld %lld", &base, &exponent, &modulus);
    if (modulus <= 0)
        return 1;

    printf("%lld", modular_exponentiation(base, exponent, modulus));
    return 0;
}
