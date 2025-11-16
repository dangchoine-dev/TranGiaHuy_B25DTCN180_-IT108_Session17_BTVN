#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int length, i, isPalindrome = 1;

    printf("Nh?p chu?i: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = 0; // Xóa k? t? newline n?u có

    length = strlen(str);

    for (i = 0; i < length / 2; i++) {
        if (str[i] != str[length - 1 - i]) {
            isPalindrome = 0; // Không ph?i palindrome
            break;
        }
    }

    if (isPalindrome)
        printf("Là palindrome\n");
    else
        printf("Không ph?i palindrome\n");

    return 0;
}

