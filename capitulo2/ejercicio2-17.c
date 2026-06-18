/*PROGRAMA
Solo es para practicar la impresión la secuencia "1234" de 3 formas distintas
como lo muestras en los mensajes del programa.
El primer inciso a) se tiene que hacer en un solo enunciado de printf
El segundo inciso b) igual con un enunciado, pero con el uso de 4 
especificadores de conversión signo de porcentaje (%)
El tercer y último inciso c) usando 4 enunciados de printf.
*/
#include <stdio.h>

int main() {
    int a = 1, b = 2, c = 3, d = 4;

    printf("Inciso a) usando un enunciado printf sin especificadores de conversion\n");
    printf("1234\n");

    printf("Inciso b) usando un enunciado printf con 4 especificadores de conversión\n");
    printf("%d%d%d%d\n", a, b, c, d);

    printf("Inciso c) usando 4 enunciados printf.\n");
    printf("1"); printf("2");
    printf("3"); printf("4\n");

    return 0;
}
