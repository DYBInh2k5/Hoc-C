#include <stdio.h>

int main() {
    int n;
    
    printf("Nhập số lượng phần tử trong mảng: ");
    scanf("%d", &n);
    
    int arr[n];
    
    printf("Nhập các phần tử của mảng:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    
    int max = arr[0];
    
    for (int i = 1; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    
    printf("Phần tử lớn nhất trong mảng là: %d\n", max);
    
    return 0;
}
