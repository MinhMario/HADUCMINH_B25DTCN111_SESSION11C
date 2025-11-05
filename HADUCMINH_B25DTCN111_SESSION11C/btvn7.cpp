#include <stdio.h>
#include <limits.h>

int main() {
    // M?ng giá c? phi?u qua các tháng (tháng 0 là tháng mua)
    int prices[] = {100, 90, 95, 85, 105, 88, 92, 110, 87, 93};
    int n = sizeof(prices) / sizeof(prices[0]);
    
    printf("========== CHUONG TRINH PHAN TICH CO PHIEU ==========\n\n");
    
    // In b?ng giá qua các tháng
    printf("BANG GIA CO PHIEU QUA CAC THANG:\n");
    printf("--------------------------------------\n");
    printf("Thang\t| Gia\t| Chenh lech\n");
    printf("--------------------------------------\n");
    
    int buyPrice = prices[0];  // Giá mua tháng d?u
    
    printf("  0\t| %d\t| 0 (MUA VAO)\n", buyPrice);
    
    // In thông tin các tháng ti?p theo
    for(int i = 1; i < n; i++) {
        int diff = prices[i] - buyPrice;
        printf("  %d\t| %d\t| ", i, prices[i]);
        
        if(diff > 0) {
            printf("+%d (LAI)\n", diff);
        } else if(diff < 0) {
            printf("%d (LO)\n", diff);
        } else {
            printf("0 (HOA VON)\n");
        }
    }
    printf("--------------------------------------\n\n");
    
    // Tìm tháng l? ít nh?t
    int minLoss = INT_MIN;  // L? ít nh?t (s? âm g?n 0 nh?t)
    int bestMonth = -1;     // Tháng l? ít nh?t
    int hasLoss = 0;        // Ðánh d?u có tháng l?
    
    // Duy?t t? tháng 1 tr? di
    for(int i = 1; i < n; i++) {
        int diff = prices[i] - buyPrice;
        
        // Ch? xét các tháng l? (diff < 0)
        if(diff < 0) {
            hasLoss = 1;
            
            // Tìm l? ít nh?t (s? âm l?n nh?t)
            if(diff > minLoss) {
                minLoss = diff;
                bestMonth = i;
            }
        }
    }
    
    // Ki?m tra và in k?t qu?
    if(hasLoss == 0) {
        printf("KET QUA: Khong co thang nao lo!\n");
        printf("=> Nen giu co phieu hoac ban bat ky thang nao.\n");
    } else {
        printf("KET QUA:\n");
        printf("- Gia mua: %d\n", buyPrice);
        printf("- Thang nen ban: Thang %d\n", bestMonth);
        printf("- Gia ban: %d\n", prices[bestMonth]);
        printf("- So tien lo: %d\n", minLoss);
        printf("- Ty le lo: %.2f%%\n", (minLoss * 100.0) / buyPrice);
        printf("\n=> Day la thang lo it nhat so voi gia mua ban dau!\n");
    }
    
    return 0;
}
