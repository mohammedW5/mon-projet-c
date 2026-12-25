#include <stdio.h>
#include "operations.h"

// Addition
int addition(int a, int b) {
    return a + b;
}

// Soustraction
int soustraction(int a, int b) {
    return a - b;
}

// Multiplication
int multiplication(int a, int b) {
    return a * b;
}

// Division
float division(int a, int b) {
    if (b == 0) {
        return 0;
    }

    return (float)a / b;
}

int main() {
    int x = 10, y = 5;
    printf("abdellahetmohamed\n");

    printf("=== Calculatrice basique ===\n");

    printf("Addition : %d + %d = %d\n",
           x, y, addition(x, y));

    printf("Soustraction : %d - %d = %d\n",
           x, y, soustraction(x, y));

    printf("Multiplication : %d * %d = %d\n",
           x, y, multiplication(x, y));

    // Test de division
    if (y != 0) {
        printf("Division : %d / %d = %.2f\n",
               x, y, division(x, y));
    } else {
        printf("Erreur : Division par zero impossible\n");
    }

    // Test avec division par zero
    y = 0;

    printf("\n=== Test division par zero ===\n");

    if (y != 0) {
        printf("Resultat : %.2f\n", division(x, y));
    } else {
        printf("Erreur : Division par zero impossible\n");
    }

    return 0;
}