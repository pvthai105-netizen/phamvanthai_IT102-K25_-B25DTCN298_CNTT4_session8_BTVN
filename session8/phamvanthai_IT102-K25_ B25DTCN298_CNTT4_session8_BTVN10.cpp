#include <stdio.h>
#include <math.h>

int main() {
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n];

    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("Cac phan tu la so nguyen to trong mang:\n");

    for (int i = 0; i < n; i++) {
        int num = arr[i];
        int isPrime = 1;

        if (num < 2)
            isPrime = 0;
        else {
            for (int j = 2; j <= sqrt(num); j++) {
                if (num % j == 0) {
                    isPrime = 0;
                    break;
                }
            }
        }

        if (isPrime)
            printf("%d ", num);
    }

    return 0;
}

