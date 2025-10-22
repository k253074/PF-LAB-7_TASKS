#include <stdio.h>

int main () {
    int arr[10];
    int i, x;
    int duplicate;

    for (i = 0; i < 10; i++) {
        printf("Enter the integer: ");
        scanf("%d", &arr[i]);
    }

    for (i = 0; i < 10; i++) {
        duplicate = 0;

        for (x = 0; x < i; x++) {
            if (arr[i] == arr[x]) {
                duplicate = 1;
                break;
            }
        }

        if (duplicate) {
            arr[i] = -1;
        }
    }

    printf("Updated array:\n");
    for (i = 0; i < 10; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}

