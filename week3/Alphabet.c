#include <stdio.h>
#include <stdlib.h>


int main(void) {
    char input[50];
    fgets(input, sizeof(input), stdin);
    int n  = atoi(input);

    if (n <= 0 || n > 26) {
        printf("-\n");
        return 0;
    }

    for (int i =  n - 1; i > 0; i--) {
        printf("%c-", 'a' + i);
    }

    printf("a");

    for (int i = 1; i < n; i++) {
        printf("-%c", 'a' + i);
    }

    printf("\n");
    return 0;
}