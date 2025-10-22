#include <stdio.h>
#define n 5

int main() {
    int a1[n] = {6, 7, 4, 3, 1};
    int a2[n] = {4, 6, 8, 7, 2};
    int a3[n], i;

    for (i = 0; i < n; i++) {
        a3[i] = a1[i] + a2[i];
    }

    printf("value after addition\n");

    for (i = 0; i < n; i++) {
        printf("%d ", a3[i]);
    }
    printf("\n");

    return 0;
}