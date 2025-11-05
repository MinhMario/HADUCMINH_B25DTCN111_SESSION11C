#include <stdio.h>
#include <limits.h>

int main() {
    // Kh?i t?o m?ng
    int arr[] = {5, 12, 8, 20, 15, 20, 3, 9};
    int n = sizeof(arr) / sizeof(arr[0]);
    
    printf("Mang da khoi tao: ");
    for(int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    printf("So phan tu: %d\n\n", n);
    
    // Ki?m tra m?ng có ít hon 2 ph?n t?
    if(n < 2) {
        printf("LOI: Mang phai co it nhat 2 phan tu!\n");
        return 1;
    }
    
    // Tìm ph?n t? l?n nh?t
    int max1 = INT_MIN;  // Ph?n t? l?n nh?t
    int max2 = INT_MIN;  // Ph?n t? l?n th? hai
    
    // Duy?t m?ng d? tìm max1
    for(int i = 0; i < n; i++) {
        if(arr[i] > max1) {
            max1 = arr[i];
        }
    }
    
    printf("Phan tu lon nhat: %d\n", max1);
    
    // Tìm ph?n t? l?n th? hai (khác max1)
    for(int i = 0; i < n; i++) {
        // Tìm ph?n t? l?n nh?t nhung nh? hon max1
        if(arr[i] > max2 && arr[i] < max1) {
            max2 = arr[i];
        }
    }
    
    // Ki?m tra có t?n t?i ph?n t? l?n th? hai
    if(max2 == INT_MIN) {
        printf("LOI: Khong co phan tu lon thu hai (tat ca phan tu bang nhau)!\n");
        return 1;
    }
    
    printf("Phan tu lon thu hai: %d\n", max2);
    
    return 0;
}
