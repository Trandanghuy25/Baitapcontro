#include <stdio.h>

void sapXep(int *a, int n) {
    int i, j, tam;

    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (*(a + i) > *(a + j)) {
                tam = *(a + i);
                *(a + i) = *(a + j);
                *(a + j) = tam;
            }
        }
    }
}

int main() {
    int a[100], n, i;

    printf("Nhap n: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    sapXep(a, n);

    printf("Day tang dan: ");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    printf("\nDay giam dan: ");
    for (i = n - 1; i >= 0; i--) {
        printf("%d ", a[i]);
    }

    return 0;
}
