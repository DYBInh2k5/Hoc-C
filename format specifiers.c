/*
Dưới đây là một số ký tự định dạng phổ biến trong C:

%d hoặc %i: Được dùng để in số nguyên (kiểu int).
%c: Được dùng để in một ký tự (kiểu char).
%f: Được dùng để in số thực (kiểu float).
%lf: Được dùng để in số thực có độ chính xác cao hơn (kiểu double).
%s: Được dùng để in chuỗi ký tự (kiểu char[]).
%u: Được dùng để in số nguyên không dấu (kiểu unsigned int).
%x hoặc %X: Được dùng để in số nguyên theo hệ thập lục phân (hexadecimal).*/

#include <stdio.h>

int main() {
    int a = 10;
    char b = 'A';
    float c = 3.14;
    char str[] = "Hello";

    printf("Số nguyên: %d\n", a);      // In số nguyên
    printf("Ký tự: %c\n", b);          // In ký tự
    printf("Số thực: %f\n", c);        // In số thực
    printf("Chuỗi: %s\n", str);        // In chuỗi

    return 0;
}
