#include <stdio.h>

void tachTen(char *s, char *hoLot, char *ten) {
    int i, j, vitri;

    i = 0;
    vitri = -1;

    while (*(s + i) != '\0') {
        if (*(s + i) == ' ') {
            vitri = i;
        }
        i++;
    }

    if (vitri != -1) {
        for (i = 0; i < vitri; i++) {
            *(hoLot + i) = *(s + i);
        }
        *(hoLot + vitri) = '\0';

        j = 0;
        for (i = vitri + 1; *(s + i) != '\0'; i++) {
            *(ten + j) = *(s + i);
            j++;
        }
        *(ten + j) = '\0';
    }
    else {
        *(hoLot) = '\0';

        i = 0;
        while (*(s + i) != '\0') {
            *(ten + i) = *(s + i);
            i++;
        }
        *(ten + i) = '\0';
    }
}

int main() {
    char s[100], hoLot[100], ten[50];

    printf("Nhap ho va ten: ");
    fgets(s, 100, stdin);

    tachTen(s, hoLot, ten);

    printf("Ho lot: %s", hoLot);
    printf("\nTen: %s", ten);

    return 0;
}
