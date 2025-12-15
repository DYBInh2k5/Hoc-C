#include <stdio.h>

int main() {
    float celsius, fahrenheit;
    int choice;
    
    printf("1. Đổi từ độ C sang độ F\n");
    printf("2. Đổi từ độ F sang độ C\n");
    printf("Nhập lựa chọn (1 hoặc 2): ");
    scanf("%d", &choice);
    
    if (choice == 1) {
        printf("Nhập nhiệt độ (độ C): ");
        scanf("%f", &celsius);
        fahrenheit = (celsius * 9/5) + 32;
        printf("Nhiệt độ tương đương (độ F): %.2f\n", fahrenheit);
    } else if (choice == 2) {
        printf("Nhập nhiệt độ (độ F): ");
        scanf("%f", &fahrenheit);
        celsius = (fahrenheit - 32) * 5/9;
        printf("Nhiệt độ tương đương (độ C): %.2f\n", celsius);
    } else {
        printf("Lựa chọn không hợp lệ!\n");
    }
    
    return 0;
}
