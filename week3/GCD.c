#include <stdio.h>
#include <stdlib.h>

int main(void) {
    char buf[50];
    long long a = 0, b  = 0;
    if (fgets(buf, 50,  stdin)) a = atoll(buf);
    if (fgets(buf, 50,  stdin)) b = atoll(buf);

    long long x = a, y = b;
    while (y != 0) {
        long  long r = x % y;
        x = y;
        y = r;
    }

    long long gcd = x;
    long long lcm = (a / gcd) * b;

    printf("GCD: %lld\n", gcd);
    printf("LCM: %lld\n", lcm);
    return 0;
}