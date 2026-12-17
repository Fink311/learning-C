#include <stdio.h>
#include <math.h>

#define MAX_N 3     /* на оценку 4 нужны только системы 2x2 и 3x3 */
#define EPS 1e-12   /* "ноль" для double: сравнивать с 0 через == нельзя */

double det2x2(double m[MAX_N][MAX_N]) {
    double a = m[0][0];
    double b = m[0][1];
    double c = m[1][0];
    double d = m[1][1];

    return a * d - c * b;
}

double det3x3(double m[MAX_N][MAX_N]) {
    double plus =
        m[0][0] * m[1][1] * m[2][2] +   /* главная диагональ */
        m[0][1] * m[1][2] * m[2][0] +   /* первый треугольник */
        m[1][0] * m[2][1] * m[0][2];    /* второй треугольник */

    double minus =
        m[0][2] * m[1][1] * m[2][0] +   /* побочная диагональ */
        m[0][1] * m[1][0] * m[2][2] +   /* первый обратный треугольник */
        m[1][2] * m[2][1] * m[0][0];    /* второй обратный треугольник */

    return plus - minus;
}

double calc_det(double m[MAX_N][MAX_N], int n) {
    if (n == 2) {
        return det2x2(m);
    } else {
        return det3x3(m);
    }
}

int main(void)
{
    int n;
    double a[MAX_N][MAX_N];   /* часть слева*/
    double b[MAX_N];          /* часть справа */
    double x[MAX_N];          /* найденное решение */
    double det[MAX_N + 1];    /* det[0] = det(A), det[k+1] = det(A_k) */

    printf("Введите N (2 или 3): ");
    if (scanf("%d", &n) != 1 || n < 2 || n > MAX_N) {
        printf("Ошибка: только N = 2 и N = 3!!!\n");
        return 1;
    }

    printf("Введите %d строки по %d числа (через пробел):\n", n, n);
    for (int i = 0; i < n; i++) {
        printf("  строка %d: ", i + 1);
        for (int j = 0; j < n; j++) {
            if (scanf("%lf", &a[i][j]) != 1) {
                printf("Ошибка: нужно число.\n");
                return 1;
            }
        }
    }

    printf("Введите вектор b (%d чисел через enter):\n", n);
        for (int i = 0; i < n; i++) {
            printf("  b[%d] = ", i + 1);
            if (scanf("%lf", &b[i]) != 1) {
                printf("Ошибка: нужно число.\n");
                return 1;
            }
        }

    /* ---------------- Определители ---------------- */

    for (int k = -1; k < n; k++) {
        double m[MAX_N][MAX_N];

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (k >= 0 && j == k) {
                    m[i][j] = b[i];
                } else {
                    m[i][j] = a[i][j];
                }
            }
        }

        det[k + 1] = calc_det(m, n);
    }

    printf("\ndet(A) = %.6f\n", det[0]);

    for (int k = 0; k < n; k++) {
        printf("det(A%d) = %.6f\n", k + 1, det[k + 1]);
    }

    if (fabs(det[0]) < EPS) {
        printf("\nОпределитель равен нулю: система не имеет единственного решения.\n");
        printf("Метод Крамера здесь неприменим.\n");
        return 0;
    }

    /* x_i = det(A_i) / det(A). */
    for (int i = 0; i < n; i++) {
        x[i] = det[i + 1] / det[0];
    }

    static const char *names[MAX_N] = {"x", "y", "z"};

    printf("\nОтвет:\n");
    for (int i = 0; i < n; i++) {
        printf("  %s = %.6g\n", names[i], x[i]);
    }

    return 0;
}
