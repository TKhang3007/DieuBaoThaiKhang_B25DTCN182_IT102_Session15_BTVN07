#include <stdio.h>

int tim_kiem_nhi_phan(int arr[], int n, int x) {
    int left = 0;
    int right = n - 1;

    while (left <= right) {
        int mid = (left + right) / 2;

        if (arr[mid] == x)
            return mid;
        else if (arr[mid] < x)
            left = mid + 1;
        else
            right = mid - 1;
    }

    return -1;
}

int main() {
    int n, x;
    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    int arr[n];
    printf("Nhap mang da sap xep tang dan:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);

    int ket_qua = tim_kiem_nhi_phan(arr, n, x);

    if (ket_qua != -1)
        printf("Tim thay %d tai chi so %d\n", x, ket_qua);
    else
        printf("Khong tim thay %d trong mang\n", x);

    return 0;
}