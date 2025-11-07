#include <stdio.h>

int main() {
    int n;
    printf("Nhap so thang: ");
    scanf("%d", &n);

    if (n < 2) {
        printf("Can it nhat 2 thang de so sanh.\n");
        return 0;
    }

    float gia[n];
    printf("Nhap gia co phieu cua tung thang:\n");
    for (int i = 0; i < n; i++) {
        printf("Thang %d: ", i + 1);
        scanf("%f", &gia[i]);
    }

    float gia_mua = gia[0];   
    float lo_it_nhat = 0;     
    int thang_ban = -1;     

    int co_lo = 0; 

    for (int i = 1; i < n; i++) {
        float chenhlech = gia[i] - gia_mua;

        if (chenhlech < 0) {
            if (!co_lo || chenhlech > lo_it_nhat) {
                lo_it_nhat = chenhlech;
                thang_ban = i + 1;
                co_lo = 1;
            }
        }
    }

    printf("\nGia mua ban dau: %.2f\n", gia_mua);

    if (!co_lo) {
        printf("Khong co thang nao bi lo. Tat ca deu lai hoac hoa von.\n");
    } else {
        printf("Thang ban nen chon: %d\n", thang_ban);
        printf("So lo nho nhat: %.2f\n", -lo_it_nhat); 
    }

    return 0;
}

