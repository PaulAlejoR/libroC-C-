/*PRORGRAMA
 * Que lo que hace es hacer validaciones con puras Estructuras if y agrupación de comparadores
 * para cada variable y obtener el mayor y menor de cada grupo
 * */
#include <stdio.h>

int main(){
    int a, b, c, d, e;
    printf("Ingrese 5 enteros: ");
    scanf("%d%d%d%d%d", &a, &b, &c, &d, &e);

    /*Estructura que valida que el primer entero sea el mayor o menor del grupo*/
    /*Que a sea el MAYOR, osea el primer entero*/
    if ((a > b) && (a > c) && (a > d) && (a > e))
        printf("El entero %d es el mayor de todos.\n", a);

    /*Que a sea el MENOR, osea el primer entero*/
    if ((a < b) && (a < c) && (a < d) && (a < e))
        printf("El entero %d es el menor de todos.\n", a);

    
    /*Estructura que valida que el segundo entero sea el mayor o menor del grupo*/
    /*Que b sea el MAYOR, osea el segundo entero*/
    if ((b > a) && (b > c) && (b > d) && (b > e))
        printf("El entero %d es el mayor de todos.\n", b);

    /*Que b sea el MENOR, osea el segundo entero*/
    if ((b < a) && (b < c) && (b < d) && (b < e))
        printf("El entero %d es el menor de todos.\n", b);


    /*Estructura que valida que el tercer entero sea el mayor o menor del grupo*/
    /*Que c sea el MAYOR, osea el tercer entero*/
    if ((c > a) && (c > b) && (c > d) && (c > e))
        printf("El entero %d es el mayor de todos.\n", c);

    /*Que c sea el MENOR, osea el tercer entero*/
    if ((c < a) && (c < b) && (c < d) && (c < e))
        printf("El entero %d es el menor de todos.\n", c);


    /*Estructura que valida que el cuarto entero sea el mayor o menor del grupo*/
    /*Que d sea el MAYOR, osea el cuarto entero*/
    if ((d > a) && (d > c) && (d > b) && (d > e))
        printf("El entero %d es el mayor de todos.\n", d);

    /*Que d sea el MENOR, osea el cuarto entero*/
    if ((d < a) && (d < c) && (d < b) && (d < e))
        printf("El entero %d es el menor de todos.\n", d);


    /*Estructura que valida que el quinto entero sea el mayor o menor del grupo*/
    /*Que e sea el MAYOR, osea el quinto entero*/
    if ((e > a) && (e > c) && (e > d) && (e > b))
        printf("El entero %d es el mayor de todos.\n", e);

    /*Que e sea el MENOR, osea el quinto entero*/
    if ((e < a) && (e < c) && (e < d) && (e < b))
        printf("El entero %d es el menor de todos.\n", e);

    return 0;
}
