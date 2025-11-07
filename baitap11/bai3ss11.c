#include <stdio.h>

int main() {
    int arr[] = {2, 5, 8, 12, 16, 23, 38, 56, 72, 91};  // M?ng dã s?p x?p tang d?n
    int n = sizeof(arr) / sizeof(arr[0]);
    int x, left = 0, right = n - 1, mid;
    int found = 0;

    printf("Mang da sap xep: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    printf("\nNhap phan tu can tim: ");
    scanf("%d", &x);

    // Tìm ki?m nh? phân
    while (left <= right) {
        mid = (left + right) / 2;
        if (arr[mid] == x) {
            printf("Tim thay phan tu %d tai chi so %d.\n", x, mid);
            found = 1;
            break;
        }
        else if (arr[mid] < x)
            left = mid + 1;
        else
            right = mid - 1;
    }

    if (!found)
        printf("Khong tim thay phan tu %d trong mang.\n", x);

    return 0;
}

