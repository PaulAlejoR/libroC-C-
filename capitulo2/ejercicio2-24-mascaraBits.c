/*
 * FALTA TERMINAR*/
#include <stdio.h>

int main(){
    int a;
    printf("Ingrese un entero: ");
    scanf("%d", &a);

    if((a & 1) == 0)
        printf("Es par\n");


    if((a & 0) == 0)
        printf("Es impar\n");

    return 0;
}
