#include <stdio.h>

int main() {
    char s[100];
    char *p;
    int n, i;

    printf("Nhap chuoi: ");
    fgets(s, 100, stdin);

    n = 0;
    while (s[n] != '\0' && s[n] != '\n') {
        n++;
    }

    p = s + n - 1;

    printf("Chuoi dao nguoc: ");

    for (i = 0; i < n; i++) {
        printf("%c", *p);
        p--;
    }

    return 0;
}
