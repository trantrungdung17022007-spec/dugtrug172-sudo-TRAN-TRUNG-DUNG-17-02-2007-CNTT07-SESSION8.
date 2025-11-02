#include <stdio.h>

int main() {
    int arr[5];
    int i;
    int coSoChan = 0;

    printf("Nhap 5 so nguyen: ");
    for (i = 0; i < 5; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Cac so chan trong mang la: ");
    for (i = 0; i < 5; i++) {
        if (arr[i] % 2 == 0) {
            printf("%d ", arr[i]);
            coSoChan = 1;
        }
    }

    if (!coSoChan) {
        printf("Khong co so chan");
    }

    printf("\n");
    return 0;
}
