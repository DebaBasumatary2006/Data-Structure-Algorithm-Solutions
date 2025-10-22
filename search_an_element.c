#include <stdio.h>

int main() {
    int arr[6] = {3, 2, 3, 4, 5, 1};
    int num;
    int found = 0;

    printf("Enter the number you want to search: ");
    scanf("%d", &num);

    for (int i = 0; i < 6; i++) {
        if (arr[i] == num) {
            printf("The element is at position %d\n", i + 1); 
            found = 1; 
        }
    }

    if (!found) {
        printf("%d is not present in the array\n", num);
    }

    return 0;
}
