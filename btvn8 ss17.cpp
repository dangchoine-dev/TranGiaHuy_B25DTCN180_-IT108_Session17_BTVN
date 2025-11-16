#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char pw[100];
    int has_upper = 0, has_lower = 0, has_digit = 0, has_special = 0, i;

    printf("Nhap mat khau: ");
    fgets(pw, sizeof(pw), stdin);
    pw[strcspn(pw, "\n")] = 0;

    if(strlen(pw) < 8) {
        printf("Khong hop le\n");
        return 0;
    }

    for(i = 0; pw[i] != '\0'; i++) {
        if(isupper((unsigned char)pw[i])) has_upper = 1;
        else if(islower((unsigned char)pw[i])) has_lower = 1;
        else if(isdigit((unsigned char)pw[i])) has_digit = 1;
        else has_special = 1;
    }

    if(has_upper && has_lower && has_digit && has_special) {
        printf("Hop le\n");
    } else {
        printf("Khong hop le\n");
    }

    return 0;
}

