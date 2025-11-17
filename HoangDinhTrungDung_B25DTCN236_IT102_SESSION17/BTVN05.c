#include <stdio.h>
#include <string.h>
#include <strings.h>   
#include <ctype.h>

int main() {
    char str1[200];
    char str2[200];

    printf("Nhap chuoi 1: ");
    fgets(str1, sizeof(str1), stdin);
    str1[strcspn(str1, "\n")] = 0;

    printf("Nhap chuoi 2: ");
    fgets(str2, sizeof(str2), stdin);
    str2[strcspn(str2, "\n")] = 0;

    if (strcasecmp(str1, str2) == 0){
    	printf("Giong nhau\n");
	}else{
		 printf("Khac nhau\n");
	}
       
    return 0;
}

