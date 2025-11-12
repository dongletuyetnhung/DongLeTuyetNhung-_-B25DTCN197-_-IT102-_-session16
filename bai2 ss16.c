#include <stdio.h>
#include <string.h>

int main() {
    char chuoi[] = "ChatGPT"; 
    int i;

    printf("Chuoi da khai bao la: %s\n", chuoi);
    printf("Cac ky tu trong chuoi la:\n");

    for (i = 0; i < strlen(chuoi); i++) {
        printf("%c ", chuoi[i]);
    }

    return 0;
}

