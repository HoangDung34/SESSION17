#include <stdio.h>
#include <string.h>

int main(){
	char str[100];
	printf("Moi ban nhap ky tu : ");
	fgets(str, sizeof(str), stdin);
	
	str[strcspn(str, "\n")] = '\0';
	
	int len = strlen(str);
	int ispali = 1;
	
	for(int i=0; i < len / 2; i++){
		if(str[i] != str[len-i-1]){
			ispali = 0;
		break;
		}
	}
	if(ispali){
		printf("la palindrome");
	}else{
		printf("khong phai palindrome");
	}
	
	return 0;	
}
	

