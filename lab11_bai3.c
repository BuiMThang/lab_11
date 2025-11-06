#include <stdio.h>

int main() {
    int a[] = {-4, 1, 2, 5, 7, 8, 9, 10};
    int n = 8;
    int x = 5;
    int left, right, mid;
    int found;
	int i,j;
    left = 0;
    right = n - 1;
    found = -1;

    printf("Mang ban dau (da sap xep): ");
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\nGia tri can tim: %d\n\n", x);

    printf("Qua trinh tim kiem:\n");

    while (left <= right) {
        mid = (left + right) / 2;

        printf("Khoang tim kiem hien tai: left = %d, right = %d\n", left, right);
        printf("Phan tu giua: a[%d] = %d\n", mid, a[mid]);

        printf("  Cac phan tu dang xet: ");
        for (j = left; j <= right; j++) printf("%d ", a[j]);
        printf("\n");

        if (a[mid] == x) {
            found = mid;
            printf("  --> Tim thay %d tai vi tri %d\n", x, mid);
            break;
        } else if (a[mid] < x) {
            printf("  --> %d lon hon %d, tim ben phai\n", x, a[mid]);
            left = mid + 1;
        } else {
            printf("  --> %d nho hon %d, tim ben trai\n", x, a[mid]);
            right = mid - 1;
        }

        printf("----------------------------------\n");
    }

    if (found == -1)
        printf("\nKhong tim thay gia tri %d trong mang.\n", x);
    else
        printf("\nKet qua: Tim thay %d tai vi tri %d (chi so bat dau tu 0)\n", x, found);

    return 0;
}
