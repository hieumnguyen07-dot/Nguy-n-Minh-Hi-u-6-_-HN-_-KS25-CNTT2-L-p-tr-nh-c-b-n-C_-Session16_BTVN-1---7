#include <stdio.h>
#include <string.h>

int main(){
	char str[] = "Co con ca can cau keo ca con ca con";
	char ch;
	int count = 0;
	
	printf("Chuoi da khai bao la : %s\n", str);
	printf("Nhap mot ky tu bat ky : ");
	scanf("%c", &ch);
	
	for(int i = 0; i < strlen(str); i++) {
		if(str[i] == ch) {
			count++;
		}
	}
	
	printf("Ky tu '%c' xuat hien %d lan trong chuoi. \n", ch, count);
	
	return 0;
}
