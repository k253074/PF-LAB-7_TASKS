#include <stdio.h>
int main () {
	int arr[10];
	int i,find,count = 0;
	
	for (i=0;i<10;i++) {
	printf("Enter the numbers : ");
	scanf("%d", &arr[i]); }
	
	printf("Enter the number you want to find : ");
	scanf("%d", &find);
	
	for (i=0;i<10;i++) {
		if (arr[i] == find) {
			count = count + 1 ;
			
		}
		
		
	}
	if (count > 0) {
		printf("%d is found %d times", find,count);
		
	}
	
	else {
	
	 printf("Number not found"); }
	
	
	return 0;
}
