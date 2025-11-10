#include <stdio.h>

int tim_uoc_chung_lon_nhat(int a, int b) {
    if (a < 0) a = -a;
    if (b < 0) b = -b;
    
    while (b != 0) {
        int r = a % b;
        
        a = b;      
        b = r;      
    }

    return a; 
}

int main() {
    int so_thu_nhat = 48; 
    int so_thu_hai = 18; 
    
    printf("Hai so da cho la: %d va %d\n", so_thu_nhat, so_thu_hai);
    
    int ucln_ket_qua = tim_uoc_chung_lon_nhat(so_thu_nhat, so_thu_hai);
    
    printf("\nKet qua:\n");
    printf("Uoc chung lon nhat cua %d va %d la: %d\n", 
           so_thu_nhat, so_thu_hai, ucln_ket_qua);

    int so_c = 105;
    int so_d = 70;
    int ucln_moi = tim_uoc_chung_lon_nhat(so_c, so_d);
    printf("\nUoc chung lon nhat cua %d va %d la: %d\n", so_c, so_d, ucln_moi);

    return 0;
}