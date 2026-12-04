#include <stdio.h>

int main() {

// 6
/*
	int a = 11;
	int s = 0;

	for (int n = 2; n < a; n++) {
		if (a%n==0); { s=1; break; }
	}

	if (s==0 && a > 1) {
		printf ("Число %d простое\n", a);
	} else {
		printf ("Число %d составное\n", a);
	}
*/
//7
/*
	int n = 2;
	int flag = 0;
	int a = 3;

	while (a%n!=0) {
		n++;
		if (n==a) { flag = 1; break; }
	}

	if (flag == 0 && a > 1) {
		printf ("Число %d простое\n", a);
	} else {
		printf ("Число %d составное\n", a);
	}
*/
//8
/*
	int n = 5;
	int s = 1;

	for (int i=1; i<=n; i++) { s = s*i; }
	printf ("Факториал числа %d равен %d\n", n, s);
*/
//9
/*
	int a = 392;
	int s = 0;

	for (int n=a; n!=0; n=n/10) {	//n/10 отбрасывает каждую цифру по очереди
		int k=n%10;
		if (k>s) { s=k; }
	}
	printf ("Максимальная цифра в числе %d - %d\n",a,s);
*/
//10
/*
	int s = 0;
	int a = 329;

	for (int n=a; n!=0; n=n/10) {
		int k=n%10;
		s=s*10+k;
	}
	printf ("Число наоборот: %d\n",s);
*/

	return 0;
}
