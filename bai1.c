#include <stdio.h>

void timMaxMin(int *a, int n, int *max, int *min) {
    int i; // Khai báo ở đầu hàm
    *max = *a;
    *min = *a;
    for (i = 1; i < n; i++) {
        if (*(a + i) > *max) {
            *max = *(a + i);
        }
        if (*(a + i) < *min) {
            *min = *(a + i);
        }
    }
}

int main() {
    int a[100], n, i; // Khai báo i ở đây
    int max, min;

    do {
        printf("Nhap n (1 - 100): ");
        scanf("%d", &n);
    } while (n <= 0 || n > 100);

    for (i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    timMaxMin(a, n, &max, &min);

    printf("So lon nhat: %d", max);
    printf("\nSo nho nhat: %d", min);

    return 0;
}
