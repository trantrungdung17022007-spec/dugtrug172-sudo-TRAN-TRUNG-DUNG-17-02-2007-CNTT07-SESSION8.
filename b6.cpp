#include <stdio.h>

int main() {
    int a[5];

    printf("Nhap 5 phan tu cua mang:\n");
    for (int i = 0; i < 5; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    for (int i = 0; i < 5; i++) {
        if (a[i] % 2 == 0) {
            a[i] += 3; // s? ch?n +3
        } else {
            a[i] += 2; // s? l? +2
        }
    }

    printf("Mang sau khi thay doi la:\n");
    for (int i = 0; i < 5; i++) {
        printf("%d ", a[i]);
    }

    printf("\n");
    return 0;
}
