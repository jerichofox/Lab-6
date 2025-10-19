#define _CRT_SECURE_NO_DEPRECATE
#define _CRT_NONSTDC_NO_DEPRECATE
#include <stdio.h>
#include <locale.h>

void main()
{
	setlocale(LC_ALL, "Rus");

	int years;
	puts("Введите год");
	scanf("%d", &years);
	if ((years % 4 == 0) && (years % 100 != 0) || (years % 400 == 0)) printf("%d - високосный", years);
	else printf("%d - не високосный", years);

	return 0;
}