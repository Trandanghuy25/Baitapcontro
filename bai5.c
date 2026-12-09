#include <stdio.h>

void chuThuong(char *s) {
    while (*s != '\0' && *s != '\n') {
        if (*s >= 'A' && *s <= 'Z') {
            *s = *s + 32;
        }
        s++;
    }
}

void chuHoa(char *s) {
    while (*s != '\0' && *s != '\n') {
        if (*s >= 'a' && *s <= 'z') {
            *s = *s - 32;
        }
        s++;
    }
}

int main() {
    char s[100];

    printf("Nhap chuoi: ");
    fgets(s, 100, stdin);

    chuThuong(s);
    printf("Chu thuong: %s", s);

    chuHoa(s);
    printf("Chu HOA: %s", s);

    return 0;
}
