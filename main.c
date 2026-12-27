#include <stdio.h>
#include "operations.h"

int main(void) {
    float a, b, r;
    char op;

    printf("Entrez une operation (ex: 5 + 3) : ");
    if (scanf("%f %c %f", &a, &op, &b) != 3) {
        printf("Saisie invalide\n");
        return 1;
    }

    switch (op) {
        case '+': r = addition(a, b); break;
        case '-': r = soustraction(a, b); break;
        case '*': r = multiplication(a, b); break;
        case '/':
            if (b == 0) {
                printf("Erreur : division par zero\n");
                return 1;
            }
            r = division(a, b);
            break;
        default:
            printf("Operateur inconnu\n");
            return 1;
    }

    printf("Resultat : %.2f\n", r);
    return 0;
}