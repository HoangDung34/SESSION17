#include <stdio.h>
#include <string.h>

int main() {
    char str[200], str2[200], str3[200];
    int max = 0, len = 0;

    printf("Moi Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = 0;

    int j = 0; 

    for (int i = 0; ; i++) {
        if (str[i] != ' ' && str[i] != '\0') {
            str3[j++] = str[i];
        } else {
            str3[j] = '\0';
            len = j;

            if (len > max) {
                max = len;
                strcpy(str2, str3);
            }

            j = 0;

            if (str[i] == '\0') break;
        }
    }

    printf("Tu dai nhat: %s\n", str2);
    printf("Do dai: %d\n", max);

    return 0;
}

