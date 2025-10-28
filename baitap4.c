#include <stdio.h>

int main() {
    double a, b, result;
    char op;

    
    printf("Nhap so thu nhat (a): ");
    scanf("%lf", &a);

    printf("Nhap so thu hai (b): ");
    scanf("%lf", &b);

    printf("Nhap toan tu (+, -, *, /): ");
    scanf(" %c", &op); 

    // Tính toán b?ng switch-case
    switch (op) {
        case '+':
            result = a + b;
            printf("Ket qua: %.2lf\n", result);
            break;

        case '-':
            result = a - b;
            printf("Ket qua: %.2lf\n", result);
            break;

        case '*':
            result = a * b;
            printf("Ket qua: %.2lf\n", result);
            break;

        case '/':
            if (b == 0) {
                printf("Loi: Khong the chia cho 0\n");
            } else {
                result = a / b;
                printf("Ket qua: %.2lf\n", result);
            }
            break;

        default:
            printf("Loi: Toan tu khong hop le\n");
            break;
    }

    return 0;
}

