#include <stdio.h>
int main () {
	char str[100];
	int i;
	int vowels, consonants;
	
	printf("Enter the word : ");
	scanf("%s", str);
	
	 while (str[i] != '\0') {
        char ch = str[i];
        
        if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z')) {
        	 if (ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U' ||
                ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
                vowels++;
            } else {
                consonants++;
            }
        }
        i++;
}
    printf("Number of vowels: %d\n", vowels);
    printf("Number of consonants: %d\n", consonants);

    return 0;
}

