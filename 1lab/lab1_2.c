#include <stdio.h>

int main () {
	
	int t;
	char b;
	printf ("Введите температуру: ");
	scanf ("%d%c", &t, &b);
	
	if (b == 'C' || b == 'c') {
		printf ("В Фаренгейтах: %.1f\n", ((9*t)/5.0)+32.0);
	} else if (b == 'F' || b == 'f') {
		printf ("В Цельсиях: %.1f\n", (5*(t-32.0))/9.0);
	} else {
		printf ("Неверное значение температуры\n");
	}
	
	return 0;	
}