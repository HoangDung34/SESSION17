#include <stdio.h>
#include <string.h>

int main() {
    char str[200];
    char ch;

    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = 0;   

    printf("Nhap ky tu can xoa: ");
    scanf("%c", &ch);

    int i = 0;
    while (str[i] != '\0') {
        if (str[i] == ch) {
            for (int j = i; str[j] != '\0'; j++) {
                str[j] = str[j + 1];
            }
        } else {
            i++;
        }
    }

    printf("Chuoi sau khi xoa: %s\n", str);

    return 0;
}

