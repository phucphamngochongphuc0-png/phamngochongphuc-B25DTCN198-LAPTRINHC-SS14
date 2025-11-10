#include <stdio.h> 
int tinh_tong(int a, int b) {
    int ket_qua = a + b;
    return ket_qua; 
}

int main() {
    int so_thu_nhat;
    int so_thu_hai;
    int tong_hai_so;

    printf("--- CHUONG TRINH TINH TONG HAI SO ---\n");
    printf("Nhap so thu nhat: ");
    scanf("%d", &so_thu_nhat);
    
    printf("Nhap so thu hai: ");
    scanf("%d", &so_thu_hai);
   
    tong_hai_so = tinh_tong(so_thu_nhat, so_thu_hai);
    
    printf("\nKet qua:\n");
    printf("Tong cua %d va %d la: %d\n", so_thu_nhat, so_thu_hai, tong_hai_so);
    
    return 0;
}