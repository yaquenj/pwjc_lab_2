#include <stdio.h>

int main()
{
	int x, y;
	int cyfry[128];
	int i, j, temp;

	while (1)
	{
		printf("Podaj liczbe calkowita dodatnia (x): ");
		scanf("%d", &x);
		if (x <= 0)
		{
			printf("Liczba musi byc calkowita dodatnia.\n");
			continue;
		}

		printf("Podaj podstawe (y: 2-9): ");
		scanf("%d", &y);
		if (y < 2 || y > 9)
		{
			printf("Podstawa musi byc z zakresu 2-9.\n");
			continue;
		}

		temp = x;
		i = 0;
		while (temp > 0)
		{
			cyfry[i] = temp % y;
			temp = temp / y;
			i++;
		}

		printf("%d (10) = ", x);
		for (j = i - 1; j >= 0; j--)
			printf("%d", cyfry[j]);
		printf(" (%d)\n", y);
	}

}
