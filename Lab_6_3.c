#define _CRT_SECURE_NO_DEPRECATE
#define _CRT_NONSTDC_NO_DEPRECATE
#include <stdio.h>
#include <locale.h>

int leapYear(int year) {
	return ((year % 4 == 0) && (year % 100 != 0) || (year % 400 == 0));
}

int daysMonth(int day, int month, int year) {
	if (month == 2 && leapYear(year)) return 29 - day;
	if (month == 2 && !leapYear(year)) return 28 - day;
	if ((month == 1) || (month == 3) || (month == 5) || (month == 7) || (month == 8) || (month == 10) || (month == 12)) return 31 - day;
	if ((month == 4) || (month == 6) || (month == 9) || (month == 11)) return 30 - day;
	else return printf("Некорректный ввод");
}

int daysYear(int day, int month, int year) {
	if (!leapYear)
	{
		if (month == 1) return 365 - day;
		if (month == 2) return 365 - 31 - (28 - day);
		if (month == 3) return 365 - 31 -  28 - (31 - day);
		if (month == 4) return 365 - 31 -  28 -  31 - (30 - day);
		if (month == 5) return 365 - 31 -  28 -  31 -  30 - (31 - day);
		if (month == 6) return 365 - 31 -  28 -  31 -  30 -  31 - (30 - day);
		if (month == 7) return (31 - day) + 31 + 30 + 31 + 30 + 31;
		if (month == 8) return (31 - day) + 30 + 31 + 30 + 31;
		if (month == 9) return (30 - day) + 31 + 30 + 31;
		if (month == 10) return (31 - day) + 30 + 31;
		if (month == 11) return (30 - day) + 31;
		if (month == 12) return (31 - day);
	}
	if (leapYear)
	{
		if (month == 1) return 366 - day;
		if (month == 2) return 366 - 31 - (29 - day);
		if (month == 3) return 366 - 31 - 29 - (31 - day);
		if (month == 4) return 366 - 31 - 29 - 31 - (30 - day);
		if (month == 5) return 366 - 31 - 29 - 31 - 30 - (31 - day);
		if (month == 6) return 366 - 31 - 29 - 31 - 30 - 31 - (30 - day);
		if (month == 7) return (31 - day) + 31 + 30 + 31 + 30 + 31;
		if (month == 8) return (31 - day) + 30 + 31 + 30 + 31;
		if (month == 9) return (30 - day) + 31 + 30 + 31;
		if (month == 10) return (31 - day) + 30 + 31;
		if (month == 11) return (30 - day) + 31;
		if (month == 12) return (31 - day);
	}
	else return printf("Некорректный ввод");
}

void main()
{
	int day, month, year, choice;

	setlocale(LC_ALL, "Rus");

	printf("Введите дату (день месяц год)\n");
	scanf("%d %d %d", &day, &month, &year);
	printf("Введите, что вы хотите узнать: сколько дней осталось до конца месяца (0) или года (1)?\n");
	scanf("%d", &choice);

	if (choice == 0) printf("До конца месяца осталось %d дней\n", daysMonth(day, month, year));		
	if (choice == 1) printf("До конца года осталось %d дней\n", daysYear(day, month, year));
	else printf("Некорректный ввод");

	return 0;
}