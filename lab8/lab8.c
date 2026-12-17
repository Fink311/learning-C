#include <stdio.h>
#include <stdlib.h>

/* ---------------- Динамическая матрица ---------------- */

static int **matrix_new(int n)
{
    int **m = malloc((size_t)n * sizeof *m);
    if (m == NULL) {
        printf("Ошибка malloc!\n");
        exit(EXIT_FAILURE);
    }
    for (int i = 0; i < n; i++) {
        m[i] = malloc((size_t)n * sizeof **m);
        if (m[i] == NULL) {
            printf("Ошибка malloc!\n");
            exit(EXIT_FAILURE);
        }
    }
    return m;
}

static void matrix_free(int **m, int n)
{
    for (int i = 0; i < n; i++) {
        free(m[i]);
    }
    free(m);
}

static void matrix_print(const char *title, int **m, int n)
{
    printf("%s\n", title);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%5d", m[i][j]);
        }
        printf("\n");
    }
    printf("\n");
}

static int matrices_equal(int **a, int **b, int n)
{
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (a[i][j] != b[i][j]) {
                return 0;
            }
        }
    }
    return 1;
}

/* Повороты */

/* Прямой поворот на 90 градусов по часовой стрелке. */
static void rotate90(int **a, int **b, int n)
{
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            b[j][n - 1 - i] = a[i][j];
        }
    }
}

/* 90 градусов вторым способом: транспонирование + отражение. */
static void rotate90_alt(int **a, int **b, int n)
{
    int **t = matrix_new(n);

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            t[i][j] = a[j][i];              /* транспонирование */
        }
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            b[i][j] = t[i][n - 1 - j];      /* отражение слева-направо */
        }
    }

    matrix_free(t, n);
}

/* Поворот на angle (90/180/270): выполняем angle/90 раз по 90 градусов.
 * alt = 0 - прямым способом, alt = 1 - через транспонирование и отражение. */
static void rotate(int **a, int **b, int n, int angle, int alt)
{
    int **cur = a;
    int **tmp = matrix_new(n);
    int **next = matrix_new(n);
    int times = angle / 90;

    for (int k = 0; k < times; k++) {
        int **dst = (k == times - 1) ? b : ((cur == tmp) ? next : tmp);

        if (alt) {
            rotate90_alt(cur, dst, n);
        } else {
            rotate90(cur, dst, n);
        }
        cur = dst;
    }

    matrix_free(tmp, n);
    matrix_free(next, n);
}


static int read_int(const char *prompt, int min, int max)
{
    int v;

    printf("%s", prompt);
    if (scanf("%d", &v) != 1 || v < min || v > max) {
        printf("\nОшибка ввода: нужно целое число от %d до %d.\n", min, max);
        exit(EXIT_FAILURE);
    }
    return v;
}

static void fill_matrix(int **m, int n)
{
    printf("Введите %d строк по %d чисел:\n", n, n);

    for (int i = 0; i < n; i++) {
        printf("  строка %d: ", i + 1);
        for (int j = 0; j < n; j++) {
            if (scanf("%d", &m[i][j]) != 1) {
                printf("\nОшибка ввода: нужно число.\n");
                exit(EXIT_FAILURE);
            }
        }
    }
}

static void run_rotation(int **a, int n, int angle)
{
    int **b = matrix_new(n);
    int **c = matrix_new(n);

    rotate(a, b, n, angle, 0);
    rotate(a, c, n, angle, 1);

    printf("\n=== Поворот на %d градусов по часовой стрелке ===\n", angle);
    matrix_print("Исходная матрица:", a, n);
    matrix_print("Прямой способ:", b, n);
    matrix_print("Транспонирование + отражение:", c, n);
    printf("Результаты совпадают: %s\n", matrices_equal(b, c, n) ? "да" : "НЕТ");

    matrix_free(b, n);
    matrix_free(c, n);
}

int main(void)
{
    int n = read_int("Введите размер матрицы N (1..50): ", 1, 50);

    int **a = matrix_new(n);
    fill_matrix(a, n);
    matrix_print("Исходная матрица:", a, n);

    int choice;
    do {
        printf("1 - поворот на 90, 2 - на 180, 3 - на 270, 0 - выход\n");
        choice = read_int("Выбор: ", 0, 3);
        if (choice != 0) {
            run_rotation(a, n, choice * 90);
        }
    } while (choice != 0);

    matrix_free(a, n);
    return 0;
}
