#include <stdio.h>

int main() {
    float diamtr, radio, circfnc, pi = 3.14159;

    printf("Ingrese el radio del circulo: ");
    scanf("%f", &radio);

    diamtr = 2 * radio;
    printf("El diametro del circulo es: %f\n", diamtr);

    printf("La circunferencia usando el radio es: %f\n", 2 * pi * radio);
    printf("La circunferencia usando el diametro es: %f\n", pi * diamtr);

    printf("El area del circulo es: %f\n", pi * radio * radio);
    

    return 0;
}
