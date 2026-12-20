#include <stdio.h>
#include <stdlib.h>

int main() {
    char x_str[10], y_str[10];

    fgets(x_str, sizeof(x_str), stdin);
    fgets(y_str, sizeof(y_str), stdin);

    int x = atoi(x_str);
    int y = atoi(y_str);
    for (int i = 0; i < x; i++) 
    printf("*");

    printf("\n");

    for (int i = 1; i < y - 1; i++) {
        for (int s = 0; s < i; s++) 
        printf(" ");

        printf("*");

        for (int m = 0; m < x - 2; m++) 
        printf(" "); 

        printf("*\n");
    }

    for (int s = 0; s < y - 1; s++) 
    printf(" ");

    for (int i = 0; i < x; i++) 
    printf("*");

    printf("\n");

    return 0;
}