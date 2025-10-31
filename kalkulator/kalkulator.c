#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
    double num1, num2, hasil;
    char operasi;

    printf("=== KALKULATOR SEDERHANA ===\n");
    printf("Masukkan angka p1ertama : ");
    scanf("%lf", &num1);

    printf("Masukkan operator (+, -, *, /) : ");
    scanf(" %c", &operasi);

    printf("Masukkan angka kedua   : ");
    scanf("%lf", &num2);

    switch (operasi) {
        case '+':
            hasil = num1 + num2;
            printf("Hasil: %.2lf + %.2lf = %.2lf\n", num1, num2, hasil);
            break;
        case '-':
            hasil = num1 - num2;
            printf("Hasil: %.2lf - %.2lf = %.2lf\n", num1, num2, hasil);
            break;
        case '*':
            hasil = num1 * num2;
            printf("Hasil: %.2lf * %.2lf = %.2lf\n", num1, num2, hasil);
            break;
        case '/':
            if (num2 != 0) {
                hasil = num1 / num2;
                printf("Hasil: %.2lf / %.2lf = %.2lf\n", num1, num2, hasil);
            } else {
                printf("Error: Pembagian dengan nol tidak diperbolehkan!\n");
            }
            break;
        default:
            printf("Operator tidak dikenal!\n");
    }

    return 0;
}
