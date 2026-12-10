#include <stdio.h>

int main() {
    int n, tram, chuc, donvi;

    char *so[10] = {
        "khong", "mot", "hai", "ba", "bon",
        "nam", "sau", "bay", "tam", "chin"
    };

    printf("Nhap so co 3 chu so: ");
    scanf("%d", &n);

    if (n < 100 || n > 999) {
        printf("Vui long nhap so co 3 chu so!");
    }
    else {
        tram = n / 100;
        chuc = (n / 10) % 10;
        donvi = n % 10;

        printf("%s tram ", so[tram]);

        if (chuc == 0 && donvi != 0) {
            printf("le %s", so[donvi]);
        }
        else if (chuc == 0 && donvi == 0) {
            printf("");
        }
        else {
            if (chuc == 1) {
                printf("muoi ");
            }
            else {
                printf("%s muoi ", so[chuc]);
            }

            if (donvi == 1 && chuc > 1) {
                printf("mot");
            }
            else if (donvi == 5 && chuc > 0) {
                printf("lam");
            }
            else if (donvi != 0) {
                printf("%s", so[donvi]);
            }
        }
    }

    return 0;
}
