#include <stdio.h>
#include <stdbool.h> 

bool kiem_tra_so_hoan_hao(int n) {
    if (n <= 1) { 
        return false;
    }

    long long tong_uoc_so = 0; 
    
    for (int i = 1; i <= n / 2; i++) {
        if (n % i == 0) {
            tong_uoc_so += i;
        }
    }

    if (tong_uoc_so == n) {
        return true;
    } else {
        return false;
    }
    
}

int main() {
    int so_a, so_b;
    
    printf("Nhap so nguyen thu nhat (A): ");
    scanf("%d", &so_a);
    
    printf("Nhap so nguyen thu hai (B): ");
    scanf("%d", &so_b);
    
    if (kiem_tra_so_hoan_hao(so_a)) {
        printf("So A (%d) la so hoan hao.\n", so_a);
    } else {
        printf("So A (%d) KHONG la so hoan hao.\n", so_a);
    }

    if (kiem_tra_so_hoan_hao(so_b)) {
        printf("So B (%d) la so hoan hao.\n", so_b);
    } else {
        printf("So B (%d) KHONG la so hoan hao.\n", so_b);
    }
    
    return 0;
}