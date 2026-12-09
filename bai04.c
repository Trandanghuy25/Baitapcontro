#include <stdio.h>

void xoaKhoangTrang(char *s) {
    char *p, *q;

    p = s;
    q = s;

    while (*p == ' ') {
        p++;
    }

    while (*p != '\0' && *p != '\n') {
        if (*p != ' ' || (q > s && *(q - 1) != ' ')) {
            *q = *p;
            q++;
        }
        p++;
    }

    if (q > s && *(q - 1) == ' ') {
        q--;
    }

    *q = '\0';
}

int main() {
    char s[100];

    printf("Nhap chuoi: ");
    fgets(s, 100, stdin);

    xoaKhoangTrang(s);

    printf("Chuoi sau khi xu ly: %s", s);

    return 0;
}
