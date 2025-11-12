#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char chuoi[] = "hello world"; 
    int i;


    if (isalpha(chuoi[0])) {
        chuoi[0] = toupper(chuoi[0]);
    }


    for (i = 1; i < strlen(chuoi); i++) {

        if (chuoi[i - 1] == ' ' && isalpha(chuoi[i])) {
            chuoi[i] = toupper(chuoi[i]);
        }
    }

    printf("Chuoi sau khi viet hoa la: %s\n", chuoi);

    return 0;
}

