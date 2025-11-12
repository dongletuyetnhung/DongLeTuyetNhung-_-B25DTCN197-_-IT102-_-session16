#include <stdio.h>
#include <string.h>

int main() {
    char chuoi[] = "hello world"; 
    int i, dem = 0;
    int doDai = strlen(chuoi);

    if (doDai > 0) {
        dem = 1;
        for (i = 0; i < doDai; i++) {
            if (chuoi[i] == ' ' && chuoi[i + 1] != ' ' && chuoi[i + 1] != '\0') {
                dem++;
            }
        }
    }

    printf("Chuoi da khai bao la: %s\n", chuoi);
    printf("So tu trong chuoi la: %d\n", dem);

    return 0;
}

