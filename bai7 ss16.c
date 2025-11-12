#include <stdio.h>
#include <string.h>
#include <ctype.h> // Dùng cho isalpha() và isdigit()

int main() {
    char chuoi[] = "Hello my gmail is test123@gmail.com"; 
    int i;
    int chuCai = 0, chuSo = 0, dacBiet = 0;

    for (i = 0; i < strlen(chuoi); i++) {
        if (isalpha(chuoi[i])) {
            chuCai++; // Là ch? cái
        } 
        else if (isdigit(chuoi[i])) {
            chuSo++; // Là ch? s?
        } 
        else if (chuoi[i] != ' ') {
            dacBiet++; 
        }
    }

    printf("Chuoi da khai bao la: %s\n", chuoi);
    printf("So ky tu la chu cai: %d\n", chuCai);
    printf("So ky tu la chu so: %d\n", chuSo);
    printf("So ky tu dac biet: %d\n", dacBiet);

    return 0;
}

