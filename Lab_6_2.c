#define _CRT_SECURE_NO_DEPRECATE
#define _CRT_NONSTDC_NO_DEPRECATE
#include <stdio.h>
#include <locale.h>

void main()
{
	setlocale(LC_ALL, "Rus");

	float x;
	puts("Введите x");
	scanf("%f", &x);
	printf("F(%g) = %g\n", x, x<=7 ? 3*x - 9 : 1 / (x*x -4));

	return 0;
}