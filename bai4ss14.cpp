#include <stdio.h>

void in_mang(int arr[], int size) {
  
    printf("Cac phan tu trong mang la: ");
    
    for (int i = 0; i < size; i++) {
        printf("%d", arr[i]);
        
        if (i < size - 1) {
            printf(", ");
        }
    }
    printf("\n"); 
}

int main() {
   
    int so_nguyen[] = {10, 20, 30, 40, 50, 60};
   
    int kich_thuoc = sizeof(so_nguyen) / sizeof(so_nguyen[0]);
    
    printf("Kich thuoc mang da cho la: %d\n", kich_thuoc);
    
    in_mang(so_nguyen, kich_thuoc);
  
    int so_le[] = {1, 3, 5, 7, 9};
    int kich_thuoc_le = sizeof(so_le) / sizeof(so_le[0]);
    
    in_mang(so_le, kich_thuoc_le);
    
    return 0;
}