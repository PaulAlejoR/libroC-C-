/*
 * Programa que solo revisa el primer número y rectifica
 * si es multiplo del segundo.
 * Recordatorio que para que sea multiplo, se tiene que hacer
 * una división y si el residuo es 0 si es multiplo
 * */
#include <stdio.h>

int main(){
    int a, b;
    
    printf("Ingrese 2 enteros: ");
    scanf("%d %d", &a, &b);

    if(a % b == 0)
        printf("El primero número %d es multiplo del segundo %d porque el residuo es 0\n", a, b);

    return 0;
}
