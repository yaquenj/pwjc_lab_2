#include <stdio.h>

int main()
{
	double x;
	int szeregi;
	double sinus, cosinus;
	int i;
	double znak, potega_x, silnia;
	int j;

	printf("Podaj wartosc x: ");
	scanf("%lf", &x);

	szeregi = 6;
	sinus = 0.0;
	cosinus = 0.0;

	for (i = 0; i < szeregi; i++)
	{
		znak = i % 2 == 0 ? 1.0 : -1.0;

		potega_x = 1.0;
		silnia = 1.0;
		for (j = 1; j <= 2 * i + 1; j++)
		{
			potega_x *= x;
			silnia *= j;
		}
		sinus += znak * potega_x / silnia;

		potega_x = 1.0;
		silnia = 1.0;
		for (j = 1; j <= 2 * i; j++)
		{
			potega_x *= x;
			silnia *= j;
		}
		cosinus += znak * potega_x / silnia;
	}

	printf("sin(%f) = %.5f\n", x, sinus);
	printf("cos(%f) = %.5f\n", x, cosinus);

	return 0;
}
