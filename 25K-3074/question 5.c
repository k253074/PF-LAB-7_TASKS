#include <stdio.h>
int main () {
	int arr[10];
	int max = 0;
	int min;
	int i;
	int diff;
	
	for (i = 0; i < 10; i++) {
		printf("Enter the integers : ");
		scanf("%d", &arr[i]);
	}
	for (i = 1; i < 10; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
        if (arr[i] < min) {
            min = arr[i];
        }
    }
    diff = max - min;
    
    printf("Maximum value: %d\n", max);
    printf("Minimum value: %d\n", min);
    printf("Difference : %d\n", diff);
    
    return 0;

}
