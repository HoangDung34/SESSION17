#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(){
	char str[200];
	int choice;
	
	printf("Moi ban nhap chuoi : ");
	fgets(str, sizeof(str), stdin);
	
    str[strcspn(str, "\n")] = '\0';
	 
    int len = strlen(str);
	
	do{
		printf("\n=====Menu=====\n");
		printf("1.Chuyen thanh chu hoa \n");
		printf("2.Chuyen thanh chu thuong \n");
		printf("Moi ban chon : ");
		scanf("%d", &choice);
		
		switch(choice){
			case 1 :
				for(int i = 0; i < len; i++){
					str[i] = toupper(str[i]);
				}
				printf("chuoi sau khi chuyen sang chu hoa : %s\n",str);
				break;
			case 2 :
				for(int i = 0; i < len; i++){
					str[i] = tolower(str[i]); 	
				}
				printf("chuoi sau khi chuyen sang chu thuong : %s\n", str);
				break;
			default :
				printf("khong hop le , vui long nhap lai!!!");
		}
	}while(choice != 0);
	
		
	return 0;
}
