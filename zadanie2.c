#include <conio.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

//? Zmienne globalne
double x, y;

//? Funkcje tekstowe menu
void clear_screen() {
#ifdef _WIN32
	system("cls");
#else
	system("clear");
#endif
}

void pause() {
	fflush(stdout);
#ifdef _WIN32
	system("pause");
#else
	system("read -n1 -r -p "Nacisnij dowolny klawisz, aby kontynuowac..."")
#endif
}

void first_num()
{
	printf("Podaj pierwsza liczbe: ");
	fflush(stdout);
	scanf("%lg", &x);
}

void main_menu(const double a)
{
	clear_screen();
	printf("Twoja aktualna liczba to: %g\n", a);
	printf("Wybierz dzialanie naciskajac odpowiedni klawisz:\n");
	printf("0. Zamknij program\n");
	printf("1. Dodawanie\n");
	printf("2. Odejmowanie\n");
	printf("3. Mnozenie\n");
	printf("4. Dzielenie\n");
	printf("5. Potegowanie\n");
	printf("6. Pierwiastkowanie\n");
	printf("Wybierz opcje od 0 do 6: ");
	fflush(stdout);
}

bool nonint(const double a)
{
	const int b = ceil(a);
	if (a == b)
		return false;
	return true;
}

int main()
{
	int choice;
	double temp_x;
	x = 0;

	while (1) {
		main_menu(x);
		scanf("%i", &choice);

		switch (choice)
		{
			default: continue;
			case 0:
				{
					printf("Koniec programu.\n");
					return 0;
				}
			case 1:
				{
					printf("Wybrano: Dodawanie\nPodaj liczbe, ktora chcesz dodac do x:\n");
					printf("%g + ", x);
					scanf("%lg", &y);
					temp_x = x + y;
					printf("%g + %g = %g\n", x, y, temp_x);
					x = temp_x;
					y = 0;
					break;
				}
			case 2:
				{
					printf("Wybrano: Odejmowanie\nPodaj liczbe, ktora chcesz odjac od x:\n");
					printf("%g - ", x);
					scanf("%lg", &y);
					temp_x = x - y;
					printf("%g - %g = %g\n", x, y, temp_x);
					x = temp_x;
					y = 0;
					break;
				}
			case 3:
				{
					printf("Wybrano: Mnozenie\nPodaj liczbe, przez ktora chcesz pomnozyc x:\n");
					printf("%g * ", x);
					scanf("%lg", &y);
					temp_x = x * y;
					printf("%g * %g = %g\n", x, y, temp_x);
					x = temp_x;
					y = 0;
					break;
				}
			case 4:
				{
					printf("Wybrano: Dzielenie\nPodaj liczbe, przez ktora chcesz podzielic x:\n");
					printf("%g / ", x);
					scanf("%lg", &y);
					if (y == 0)
					{
						printf("Error: nie mozna dzielic przez 0!\n");
						pause();
						continue;
					}
					temp_x = x / y;
					printf("%g / %g = %g\n", x, y, temp_x);
					x = temp_x;
					y = 0;
					break;
				}
			case 5:
				{
					printf("Wybrano: Potegowanie\nPodaj liczbe, do jakiej potegi chcesz podniesc x:\n");
					printf("%g ^ ", x);
					scanf("%lg", &y);
					if (x == 0 && y < 0)
					{
						printf("Error: Gdy x jest rowny 0, to wykladnik nie moze byc ujemny!\n");
						pause();
						continue;
					}
					if (x < 0 && nonint(y))
					{
						printf("Error: Gdy x jest ujemny, to wykladnik nie moze byc niecalkowity!\n");
						pause();
						continue;
					}
					temp_x = pow(x, y);
					printf("%g + %g = %g\n", x, y, temp_x);
					x = temp_x;
					y = 0;
					break;
				}
			case 6:
				{
					printf("Wybrano: Pierwiastkowanie\n");
					if (x < 0)
					{
						printf("Error: Podczas pierwiastkowania x nie moze byc ujemny!\n");
						pause();
						continue;
					}
					x = sqrt(x);
					break;
				}
		}
	}
}