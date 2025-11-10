#include <stdio.h>

long long tinh_giai_thua(int n) {
    if (n < 0) {
        printf("Loi: Khong the tinh giai thua cua so am.\n");
        return -1; 
    }
    if (n == 0) {
        return 1; 
    }

    long long ket_qua = 1; 

    for (int i = 1; i <= n; i++) {
        
        ket_qua *= i; 
    }

    return ket_qua; 
}

int main() {
    int so_can_tinh;
    
    printf("Nhap mot so nguyen khong am (n): ");
    scanf("%d", &so_can_tinh);
    
    long long gia_thua = tinh_giai_thua(so_can_tinh);
    
    if (gia_thua >= 0) {
        printf("\nKet qua:\n");
        printf("%d! = %lld\n", so_can_tinh, gia_thua); 
    }
    
    return 0;
}