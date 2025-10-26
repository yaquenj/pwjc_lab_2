#include <stdio.h>
#include <math.h>

int main() {

    int i, k;
    float n;

    printf("Program wypisujacy stopnie wskazanych poteg podanej liczby\n");

    printf("Podaj k (stopien potegi): "); fflush(stdout);
    scanf("%i", &k);
    printf("Podaj n (liczbe potegowana): "); fflush(stdout);
    scanf("%g", &n);

    for (i = 0; i <= k; ++i) {

        printf("%g^%i = %g\n", n, i, powf(n, i));

    }

    return 0;
}