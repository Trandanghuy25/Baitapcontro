#include <stdio.h>

int main() {
    char s[100];
    char *p;

    printf("Nhap chuoi: ");
    fgets(s, 100, stdin);

    p = s;

    while (*p != '\0' && *p != '\n') {
        if (*p != ' ') {
            printf("%c", *p);
        }
        else {
            if (p > s && *(p - 1) != ' ') {
                printf("\n");
            }
        }

        p++;
    }

    printf("\n");

    return 0;
}
