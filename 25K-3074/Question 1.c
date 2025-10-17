#include <stdio.h>
int main () {
	int arr[5];
	int i,x;
	
	for ( i=0; i<5; i++) {
		printf("Enter the numbers :  ");
		scanf("%d", &x);
	
	if (i == 4) {
	
	arr[0] = x;
}
	else{
		arr[i + 1] = x;
	}
}
	
	for ( i = 0; i < 5; i++) {
		printf("%d", arr[i]);
	}
	
	return 0;
}
