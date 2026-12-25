#include <stdio.h>
#include "operations.h"

int addition(int a, int b) {
    return a + b;
}

int soustraction(int a, int b) {
    return a - b;
}

int multiplication(int a, int b) {
    return a * b;
}

float division(int a, int b) {
    if (b == 0) {
        return 0.0f;
    }
    return (float)a / b;
}

int main(void) {
    int x = 70, y = 5;
    print("abdellah");

    printf("=== Calculatrice basique ===\n\n");
    printf("Valeurs initiales: x = %d, y = %d\n\n", x, y);

    printf("Addition: %d + %d = %d\n", x, y, addition(x, y));
    printf("Soustraction: %d - %d = %d\n", x, y, soustraction(x, y));
    printf("Multiplication: %d * %d = %d\n", x, y, multiplication(x, y));

    if (y != 0) {
        printf("Division: %d / %d = %.2f\n", x, y, division(x, y));
    } else {
        printf("Division: impossible (y == 0)\n ");
    }

    x = 15;
    y = 3;
    printf("\nNouvelles valeurs: x = %d, y = %d\n", x, y);
    printf("Addition: %d + %d = %d\n", x, y, addition(x, y));

    return 0;
}