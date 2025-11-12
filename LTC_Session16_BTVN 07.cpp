#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(){
	char str[100];
	int chuCai = 0;
	int chuSo = 0;
	int dacBiet = 0;
	
	printf("Nhap chuoi :");
	gets(str);
	
	for(int i = 0; i < strlen(str); i++) {
		if(isalpha(str[i])) {
			chuCai++;
		} else if (isdigit(str[i])) {
			chuSo++;
		} else if (!isspace(str[i])) {
			dacBiet++;
		}
	}
	
	printf("So ky tu la chu cai : %d\n", chuCai);
	printf("So ky tu la chu so : %d\n", chuSo);
	printf("So ky tu la dac biet : %d\n", dacBiet);
	
	return 0;
}
