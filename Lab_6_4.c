#define _CRT_SECURE_NO_DEPRECATE
#define _CRT_NONSTDC_NO_DEPRECATE
#include <stdio.h>
#include <locale.h>
#define R 6

void main()
{
	setlocale(LC_ALL, "Rus");

	float x, y;

	puts("Введите координаты x и y");
	scanf("%g %g", &x, &y);
	
	if (((-6 <= x && x <= 0) && (-6 <= y && y <= 6)) || ((0 <= x && x <= 6) && (-6 <= y && y <= 0)) && (x*x + y*y <= R*R))  printf("принадлежит");
	else printf("не принадлежит");	

	return 0;
}