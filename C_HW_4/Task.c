#include<stdio.h>
#include<locale.h>
int main()
{
	setlocale(LC_CTYPE, "RUS");
	int a;
	int b;
	int c;
	printf("Введите координаты лунки (A,B,C): ");
	scanf("%d %d %d", &a, &b, &c);
	if (a % 3 == 0 && b % 3 == 0 && c % 3 == 0) {
		printf("Лунка годна для посадки.\n");
	}
	else {
		printf("Лунка не годна для посадки.");
	}
	return 0;
}