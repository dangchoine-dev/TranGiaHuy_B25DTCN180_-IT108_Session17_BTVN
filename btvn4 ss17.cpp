#include <stdio.h>
#include <string.h>

int main() {
    char str[100], c;
    int i, j;

    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = 0;

    printf("Nhap ky tu can xoa: ");
    scanf("%c", &c);

    for(i = 0; str[i] != '\0'; i++) {
        if(str[i] == c) {
            for(j = i; str[j] != '\0'; j++) {
                str[j] = str[j + 1];
            }
            i--;
        }
    }

    printf("Chuoi sau khi xoa: %s\n", str);
    return 0;
}

