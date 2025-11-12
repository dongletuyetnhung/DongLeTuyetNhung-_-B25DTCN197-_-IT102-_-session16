#include <stdio.h>
#include <string.h>
#include <ctype.h> 

int main() {
    char chuoi[] = "Hello World 123!"; 
    int i, dem = 0;

    for (i = 0; i < strlen(chuoi); i++) {
        if (isalpha(chuoi[i])) { 
            dem++;
        }
    }

    printf("Chuoi da khai bao la: %s\n", chuoi);
    printf("So ky tu la chu cai trong chuoi la: %d\n", dem);

    return 0;
}

