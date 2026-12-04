#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 10

long rand_range(long min, long max) {
        return min + rand() % (max - min + 1);
}

int main(void) {
        srand (time(NULL));

        int re[N];
        int im[N];

        for (int i = 0; i < N; i++) {
                re[i] = rand_range(-32768, 32767);
                im[i] = rand_range(-32768, 32767);
        }

        printf ("Отсчёты: \n");
        for (int i = 0; i < N; i++) {
                printf ("s[%d] = %.1f + j*(%.1f)\n", i, (float)re[i], (float)im[i]);
        }
        printf ("\n");

        double energy = 0.0;
        for (int i = 0; i < N; i++) {
                energy += (double)re[i]*re[i] + (double)im[i]*im[i];
        }
        printf ("E = %.0f\n", energy);

        int max_el = re[0];
        int max_ind = 0;

        for (int i = 0; i < N; i++) {
                if (re[i] > max_el) {
                        max_el = re[i];
                        max_ind = i;
                }
        }
        printf ("Максимальный элемент: re[%d] = %d\n", max_ind, max_el);

        return 0;
}