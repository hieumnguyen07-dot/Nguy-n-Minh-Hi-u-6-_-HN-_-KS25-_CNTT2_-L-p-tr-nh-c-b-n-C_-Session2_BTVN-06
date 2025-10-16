#include <stdio.h>

int main() {
    int a = 5;    // Khai bao bien so nguyen a va gan gia tri 5
    int b = 3;    // Khai bao bien so nguyen b va gan gia tri 3
    int c = 2;    // Khai bao bien so nguyen c va gan gia tri 2
    int d = 1;    // Khai bao bien so nguyen d va gan gia tri 1

    int A = a * b - 2 * c + 3 * (a - d); // Tinh gia tri bieu thuc A = a*b - 2c + 3(a - d)

    // In ket qua ra man hinh
    printf("Gia tri a = %d\n", a);
    printf("Gia tri b = %d\n", b);
    printf("Gia tri c = %d\n", c);
    printf("Gia tri d = %d\n", d);
    printf("Gia tri bieu thuc A = %d\n", A);

    return 0;
}
