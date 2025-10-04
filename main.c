
#include <stdio.h>
#include <math.h>

int main() {
    float a, b, c;
    float Xstart, Xend, dX;

    printf("Enter n:\n");
    printf("\ta = "); scanf("%f", &a);
    printf("\tb = "); scanf("%f", &b);
    printf("\tc = "); scanf("%f", &c);
    printf("\tX beg = "); scanf("%f", &Xstart);
    printf("\tX end = "); scanf("%f", &Xend);
    printf("\tdX = "); scanf("%f", &dX);

    printf("\n   x\t\tF(x)\n");

    for (float x = Xstart; x <= Xend; x += dX) {
        float F;
        int error = 0;   // флаг деления на ноль

        // Вычисление F(x) по условию
        if (x < 0 && a != 0) {
            if (c == 0) error = 1;
            else F = a * pow(x, 2) + pow(b, 2) * x;
        }
        else if (x > 0 && a == 0) {
            if (x - c == 0) error = 1;
            else F = x-(x - a) / (x - c);
        }
        else {
            if (c == 0) error = 1;
            else F = 1 + x / c;
        }

        if (error) {
            printf("x = %6.2f\tF(x) not defined\n", x);
            continue;
        }

        // Преобразуем коэффициенты в целые
        long A = (long)floor(a);
        long B = (long)floor(b);
        long C = (long)floor(c);

        // Условие: НЕ(А ИЛИ В) И (В ИЛИ С)
        long condition = (!(A || B)) && (B || C);

        if (condition != 0)
            printf("x = %6.2f\tF(x) = %8.2f\n", x, F);
        else
            printf("x = %6.2f\tF(x) = %8.0f\n", x, F);
    }

    return 0;
}
