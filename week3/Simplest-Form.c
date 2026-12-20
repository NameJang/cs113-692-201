#include <stdio.h>
#include <stdlib.h>

int main(void) {
    char a_str[20], b_str[20];

    fgets(a_str, sizeof(a_str), stdin);
    fgets(b_str, sizeof(b_str), stdin);

    int a =atoi(a_str);
    int b =atoi(b_str);

    int x = a, y = b;
    while (y != 0) {
        int temp = y;
        y = x % y;
        x = temp;
    }

    int gcd = x;

    int p = a / gcd;
    int q = b / gcd;

    if (q  == 1) {
        printf("= %d\n", p);
    } else {
        printf("= %d/%d\n", p, q);
    }

    return 0;
}
