#include <stdio.h>

long long gcd(long long a, long long b) {
    while (b != 0) {
        long long remainder = a % b;
        a = b;
        b = remainder;
    }

    return a;
}

int main(void) {
    long long a, b;

    scanf("%lld %lld", &a, &b);
    a = a < 0 ? -a : a;
    b = b < 0 ? -b : b;

    if (a == 0 && b == 0) {
        printf("GCD = 0, LCM = 0");
    } else {
        long long result_gcd = gcd(a, b);
        long long result_lcm = (a / result_gcd) * b;
        printf("GCD = %lld, LCM = %lld", result_gcd, result_lcm);
    }

    return 0;
}
