#include <stdio.h>

int main(void)
{
	int wysokosc;
	char typ;
	int i, j, k;

	printf("Podaj wysokosc piramidy (1-15): ");
	if (scanf("%d", &wysokosc) != 1)
	{
		printf("Blad: podano niepoprawna wartosc.\n");
		return 1;
	}

	if (wysokosc < 1 || wysokosc > 15)
	{
		printf("Blad: wysokosc musi byc w zakresie 1-15.\n");
		return 1;
	}

	printf("Wybierz typ piramidy:\n");
	printf("a) Lewostronna\n");
	printf("b) Centrowana\n");
	printf("c) Prawostronna\n");
	printf("Podaj a, b lub c: ");
	scanf(" %c", &typ);

	switch (typ)
	{
		case 'a':
			for (i = 1; i <= wysokosc; i++)
			{
				for (j = 1; j <= i; j++)
					printf("*");
				printf("\n");
			}
			break;
		case 'b':
			for (i = 1; i <= wysokosc; i++)
			{
				for (j = 1; j <= wysokosc - i; j++)
					printf(" ");
				for (k = 1; k <= 2 * i - 1; k++)
					printf("*");
				printf("\n");
			}
			break;
		case 'c':
			for (i = 1; i <= wysokosc; i++)
			{
				for (j = 1; j <= wysokosc - i; j++)
					printf(" ");
				for (k = 1; k <= i; k++)
					printf("*");
				printf("\n");
			}
			break;
		default:
			printf("Blad: nieznany typ piramidy.\n");
			return 1;
	}

	return 0;
}
