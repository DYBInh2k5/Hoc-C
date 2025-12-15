#include <stdio.h>

int main() {
    int n, i;
    unsigned long long factorial = 1;
    
    printf("Nhập một số nguyên dương: ");
    scanf("%d", &n);
    
    if (n < 0)
        printf("Lỗi! Giai thừa của số âm không tồn tại.\n");
    else {
        for(i = 1; i <= n; ++i) {
            factorial *= i;
        }
        printf("Giai thừa của %d là: %llu\n", n, factorial);
    }
    
    return 0;
}
