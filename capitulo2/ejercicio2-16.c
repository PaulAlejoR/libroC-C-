/*PROGRAMA
Que hace operaciones basicas de aritmetica con el ingreso de dos números, las
operaciones son suma, producto, resta, división y el resto de los dos números
también se aplica la tecnica de hacerlo todo en una línea o sola instrucción de
printf, porque también se pudo haber echo en varias instrucciones, quise omitir
eso para no escribir más código.

*/
#include <stdio.h>

int main() {
    int a, b;
    printf("Ingrese dos enteros ");
    scanf("%d%d", &a, &b);
    

    /*NOTA IMPORTANTE
    Si se desea colocar varias linea en una sola instrucción de printf
    cada línea tiene que iniciar y terminar con comillas ""*/
    printf("La suma de los dos enteros es: %d\n"
            "El producto de los dos enteros es: %d\n"
            "La resta de los dos enteros es: %d\n"
            "La división de los dos enteros es: %d\n"
	    "El modulo (resto) de los dos enteros es: %d\n",
	    a + b, a * b, a - b, a / b, a % b);

    return 0;
}
