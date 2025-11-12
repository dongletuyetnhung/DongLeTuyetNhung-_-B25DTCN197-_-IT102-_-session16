#include <stdio.h>
#include <string.h>

int main() {
    char chuoi[] = "HelloWorld"; 
    char kyTu;
    int i, dem = 0;

    printf("Chuoi da khai bao la: %s\n", chuoi);
    printf("Nhap vao mot ky tu bat ky: ");
    scanf("%c", &kyTu);

    
    for (i = 0; i < strlen(chuoi); i++) {
        if (chuoi[i] == kyTu) {
            dem++;
        }
    }

    printf("Ky tu '%c' xuat hien %d lan trong chuoi.\n", kyTu, dem);

    return 0;
}

