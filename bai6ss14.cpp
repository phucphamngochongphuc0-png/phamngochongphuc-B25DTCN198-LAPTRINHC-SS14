#include <stdio.h>
#include <limits.h> 
int tim_so_lon_nhat(int arr[], int size) {
   
    if (size <= 0) {
        return INT_MIN; 
    }

    int max_val = arr[0]; 

    for (int i = 1; i < size; i++) {
        if (arr[i] > max_val) {
            max_val = arr[i];
        }
    }

    return max_val;
}

int main() {
    int du_lieu[] = {-5, 12, 9, 45, 0, -100, 33};
    
    int kich_thuoc = sizeof(du_lieu) / sizeof(du_lieu[0]);
  
    printf("Kich thuoc mang da cho la: %d\n", kich_thuoc);

    printf("Mang da cho: ");
    for (int i = 0; i < kich_thuoc; i++) {
        printf("%d ", du_lieu[i]);
    }
    printf("\n");
    
    int so_lon_nhat = tim_so_lon_nhat(du_lieu, kich_thuoc);
    
    if (so_lon_nhat == INT_MIN && kich_thuoc <= 0) {
        printf("Loi: Mang truyen vao rong!\n");
    } else {
        printf("\nKet qua:\n");
        printf("So lon nhat trong mang la: %d\n", so_lon_nhat);
    }
    
    return 0;
}