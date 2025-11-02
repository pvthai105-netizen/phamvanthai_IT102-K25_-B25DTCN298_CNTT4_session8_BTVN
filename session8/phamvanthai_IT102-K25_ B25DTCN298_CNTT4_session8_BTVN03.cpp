#include <stdio.h>

int main() {
    int arr[5];
    int i, coChan = 0; 
    printf("Cac phan tu la so chan trong mang: ");
    scanf("%d",&arr[5]) ; 
    for(i = 0; i < 5; i++) {
        if(arr[i] % 2 == 0) { 
            printf("%d ", arr[i]); 
            coChan = 1;
        }
    }

    if(coChan == 0) {
        printf("\nMang khong chua so chan.");
    }

    return 0;
}

