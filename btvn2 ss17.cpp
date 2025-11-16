#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[100];
    int choice, i;

    printf("Nh?p vào m?t chu?i: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = 0;

    printf(
        "[translate:Hi?n th? menu cho ngý?i dùng l?a ch?n:]\n"
        "[translate:Nh?p 1 ? In ra chu?i v?i toàn b? k? t? ðý?c chuy?n thành ch? hoa.]\n"
        "[translate:Nh?p 2 ? In ra chu?i v?i toàn b? k? t? ðý?c chuy?n thành ch? thý?ng.]\n"
        "Nh?p l?a ch?n c?a b?n: ");
    scanf("%d", &choice);

    if (choice == 1) {
        for (i = 0; str[i] != '\0'; i++) {
            str[i] = toupper((unsigned char)str[i]);
        }
        printf("K?t qu?: %s\n", str);
    } else if (choice == 2) {
        for (i = 0; str[i] != '\0'; i++) {
            str[i] = tolower((unsigned char)str[i]);
        }
        printf("K?t qu?: %s\n", str);
    } else {
        printf("[translate:L?a ch?n không h?p l?]\n");
    }

    return 0;
}

