#include <stdio.h>

int main() {
    char c;

    printf("Nhap mot ky tu: ");
    scanf("%c", &c);

    if (c >= 'a' && c <= 'z') {
        // c la chu thuong -> chuyen qua chu hoa  
        c = c - 32;
        printf("Ky tu sau khi doi: %c\n", c);
    } 
    else if (c >= 'A' && c <= 'Z') {
        // c là ch? hoa -> chuy?n sang ch? thý?ng
        c = c + 32;
        printf("Ky tu sau khi doi: %c\n", c);
    } 
    else {
        // Không ph?i ch? cái
        printf("Khong phai chu cai.\n");
    }

    return 0;
}

