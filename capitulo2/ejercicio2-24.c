/*
 * Programa que te dice que si es el valor entero
 * es un número par o impar usando la operación de
 * resto, si después de la división el residuo es 0 es par
 * de lo contrario es impar
 * */
#include <stdio.h>

int main(){
    int a;
    printf("Ingrese un entero: ");
    scanf("%d", &a);

    if(a % 2 == 0)
        printf("Es par\n");


    if(a % 2 != 0)
        printf("Es impar\n");

    return 0;
}
