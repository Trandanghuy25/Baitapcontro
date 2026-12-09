#include <stdio.h>

void titleCase(char *s) {
    int dauTu;

    dauTu = 1;

    while (*s != '\0' && *s != '\n') {
        if (*s == ' ') {
            dauTu = 1;
        }
        else {
            if (dauTu == 1) {
                if (*s >= 'a' && *s <= 'z') {
                    *s = *s - 32;
                }
                dauTu = 0;
            }
            else {
                if (*s >= 'A' && *s <= 'Z') {
                    *s = *s + 32;
                }
            }
        }

        s++;
    }
}

int main() {
    char s[100];

    printf("Nhap chuoi: ");
    fgets(s, 100, stdin);

    titleCase(s);

    printf("Chuoi sau khi doi: %s", s);

    return 0;
}
