#include <stdio.h>

int main() {
    int arr[] = {2, 3, 5, 3, 7, 3, 2, 5, 5, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    int maxCount = 0;  
    int element = arr[0]; 

    for (int i = 0; i < n; i++) {
        int count = 0;

        
        for (int j = 0; j < n; j++) {
            if (arr[j] == arr[i])
                count++;
        }

    
        if (count > maxCount) {
            maxCount = count;
            element = arr[i];
        }
    }

    printf("Phan tu xuat hien nhieu nhat la: %d\n", element);
    printf("So lan xuat hien: %d\n", maxCount);

    return 0;
}

