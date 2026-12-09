#include <stdio.h>

int main() {
    char s[100];
    char *p;
    int dem;

    dem = 0;

    printf("Nhap chuoi: ");
    fgets(s, 100, stdin);

    p = s;

    while (*p != '\0' && *p != '\n') {
        if (*p != ' ') {
            if (p == s || *(p - 1) == ' ') {
                dem++;
            }
        }

        p++;
    }

    printf("So tu trong chuoi: %d", dem);

    return 0;
}
