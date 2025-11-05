#include <stdio.h>

int main() {
    int n;
    
    printf("========== TIM PHAN TU XUAT HIEN NHIEU NHAT ==========\n\n");
    
    // Nh?p s? ph?n t?
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    
    // Ki?m tra di?u ki?n
    if(n <= 0) {
        printf("LOI: So phan tu phai lon hon 0!\n");
        return 1;
    }
    
    // Khai báo m?ng
    int arr[n];
    
    // Nh?p các ph?n t?
    printf("Nhap %d phan tu:\n", n);
    for(int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
    
    // In m?ng v?a nh?p
    printf("\nMang vua nhap: ");
    for(int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n\n");
    
    // M?ng luu t?n su?t và dánh d?u
    int frequency[n];
    int visited[n];
    
    // Kh?i t?o
    for(int i = 0; i < n; i++) {
        visited[i] = 0;
        frequency[i] = 0;
    }
    
    // Ð?m t?n su?t
    for(int i = 0; i < n; i++) {
        if(visited[i] == 1) {
            continue;
        }
        
        int count = 1;
        
        for(int j = i + 1; j < n; j++) {
            if(arr[i] == arr[j]) {
                count++;
                visited[j] = 1;
            }
        }
        
        frequency[i] = count;
    }
    
    // In b?ng th?ng kê
    printf("BANG THONG KE:\n");
    printf("--------------------------------\n");
    printf("Phan tu\t| So lan xuat hien\n");
    printf("--------------------------------\n");
    
    for(int i = 0; i < n; i++) {
        if(frequency[i] > 0) {
            printf("  %d\t|\t%d\n", arr[i], frequency[i]);
        }
    }
    printf("--------------------------------\n\n");
    
    // Tìm ph?n t? xu?t hi?n nhi?u nh?t
    int maxFreq = 0;
    int maxElement = arr[0];
    
    for(int i = 0; i < n; i++) {
        if(frequency[i] > maxFreq) {
            maxFreq = frequency[i];
            maxElement = arr[i];
        }
    }
    
    // In k?t qu?
    printf("========== KET QUA ==========\n");
    printf("Phan tu xuat hien nhieu nhat: %d\n", maxElement);
    printf("So lan xuat hien: %d lan\n", maxFreq);
    printf("Ty le: %.2f%%\n", (maxFreq * 100.0) / n);
    
    return 0;
}
