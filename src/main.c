/**
 * @file main.c
 * @brief Programme principal de test de la calculatrice
 */

#include <stdio.h>
#include "operations.h"

int main(void) {
    int a = 10, b = 5;

    printf("Addition: %d + %d = %d\n", a, b, addition(a, b));
    printf("Soustraction: %d - %d = %d\n", a, b, soustraction(a, b));
    printf("Multiplication: %d * %d = %d\n", a, b, multiplication(a, b));
    printf("Division: %d / %d = %.2f\n", a, b, division(a, b));
    printf("Test Git\n");

    return 0;
}