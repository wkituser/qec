#include <stdio.h>
#include <math.h>

int main() {
    double a, b, c;

    printf("Enter equation in format ax^2+bx+c\n");
    printf("Example: 1x^2+5x+6  (write coefficient 1 explicitly!)\n\n");
    printf("C:\\users\\User>>");

    // scanf читает коэффиценты, пропуская "x^2" и "x" автоматически
    scanf("%lfx^2%lfx%lf", &a, &b, &c);

    printf("\nEquation: %.2fx^2 + (%.2f)x + (%.2f) = 0\n", a, b, c);
    printf("a = %.2f, b = %.2f, c = %.2f\n\n", a, b, c);

    // Проверка: это полное квадратное уравнение?
    if (a == 0) {
        printf("Not a quadratic equation (a = 0)!\n");
        if (b == 0) {
            if (c == 0)
                printf("Solution: any number (0 = 0)\n");
            else
                printf("No solution\n");
        } else {
            double x = -c / b;
            printf("Linear equation. x = %.4f\n", x);
        }
        return 0;
    }

    // Дискриминант
    double D = b * b - 4 * a * c;
    printf("Discriminant D = b*b - 4*a*c = %.4f\n\n", D);

    // Рассмотр трех случаев
    if (D > 0) {
        double x1 = (-b + sqrt(D)) / (2 * a);
        double x2 = (-b - sqrt(D)) / (2 * a);
        printf("D > 0 => two roots:\n");
        printf("  x1 = %.4f\n", x1);
        printf("  x2 = %.4f\n", x2);
    }
    else if (D == 0) {
        double x = -b / (2 * a);
        printf("D = 0 => one root:\n");
        printf("  x = %.4f\n", x);
    }
    else {
        printf("D < 0 => no real roots\n");
        double real = -b / (2 * a);
        double imag = sqrt(-D) / (2 * a);
        printf("Complex roots:\n");
        printf("  x1 = %.4f + %.4fi\n", real, imag);
        printf("  x2 = %.4f - %.4fi\n", real, imag);
    }

    return 0;
}