/*
 * Programa solo para agregar espacios cuando se imprimen variables
 * con printf 
 * */
#include <stdio.h>

int main(){
    int a, b, c, d, e;
    printf("Ingrese 5 enteros:\n");
    scanf("%d%d%d%d%d", &a, &b, &c, &d, &e);

    printf("%d   %d   %d   %d   %d\n", a, b, c, d, e);
    return 0;
}
