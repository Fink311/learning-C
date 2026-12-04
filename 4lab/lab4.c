#include <stdio.h>

int main() {

//5
/*
	unsigned char a;
	int k;

	printf ("Введите число a: ");
	scanf ("%hhu", &a); // спецификатор для ввода uns ch
	printf ("Введите кол-во позиций (k): ");
	scanf ("%d", &k);

	int c = 0;
	while (c < k) {
		unsigned char lb = (a>>7); // последний бит
		a=a<<1;
		a=a | lb;
		c++;
	}

	printf ("Число a со сдвигом %d битов влево: %d\n",k,a);
*/
//10

	unsigned int a;
	int c0 = 0;

	printf("Введите число a: ");
	scanf("%u", &a);

	int i = 3;
	while (i <= 13) {
		int bit = (a >> i);

		if (bit == 0) {
			c0++;
		}

	i++;
	}

	printf("Количество нулей с 3 по 13 бит: %d\n", c0);


	return 0;
}
