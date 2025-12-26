#include <stdio.h>

int main() {
    int a, b, r;

    printf("Entrez le premier nombre : ");
    scanf("%d", &a);

    printf("Entrez le deuxieme nombre : ");
    scanf("%d", &b);

    printf("\nEtapes de l'algorithme d'Euclide :\n");

    while (b != 0) {
        r = a % b;
        printf("%d = %d x %d + %d\n", a, b, a / b, r);
        a = b;
        b = r;
    }

    printf("\nLe PGCD est : %d\n", a);

    return 0;
}
