#include <stdio.h>
#include <string.h>

int main(){
	char str[100];
	int count = 0;
	
	printf("Nhap chuoi :");
	gets(str);
	
	for ( int i = 0; i < strlen(str); i++) {
		if(str[i] != ' ' && (str[i + 1] == ' ' || str[i + 1] == '\0')) {
			count++;
		}
	}
	
	printf("So tu trong chuoi la : %d\n", count);
	
	return 0;
}
