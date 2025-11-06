#include <stdio.h>

int main() {
    int a[] = {7, 9, 10, -4, 5, 8, 2, 1};
    int n = 8;
    int x = 5;
    int i, j;
    int found = -1;

    printf("Mang ban dau: ");
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\nGia tri can tim: %d\n\n", x);

    printf("Qua trinh tim kiem:\n");
    for (i = 0; i < n; i++) {
        printf("Lan tim kiem thu %d:\n", i + 1);
        printf("  Phan tu dang xet: a[%d] = %d\n", i, a[i]);

        printf("  Cac phan tu da xet: ");
        for (j = 0; j <= i; j++) printf("%d ", a[j]);
        printf("\n");

        printf("  Cac phan tu chua xet: ");
        for (j = i + 1; j < n; j++) printf("%d ", a[j]);
        printf("\n");

        if (a[i] == x) {
            found = i;
            printf("  --> Tim thay %d tai vi tri %d\n", x, i);
            break;
        } else {
            printf("  --> Khong phai gia tri can tim\n");
        }

        printf("----------------------------------\n");
    }

    if (found == -1)
        printf("\nKhong tim thay gia tri %d trong mang.\n", x);
    else
        printf("\nKet qua: Tim thay %d tai vi tri %d (chi so bat dau tu 0)\n", x, found);

    return 0;
}

