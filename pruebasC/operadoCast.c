#include <stdio.h>

int main() {
    /* SINTAXIS (tipo de dato) expresion */
    /*Evita la división de solo enteros*/
    int a = 7, b = 2;
    /* Hay que hacer notar la sintaxis, solo toma un argumento, no toda la operación */
    /* Ya que si no se pone el operador el resultado seria un 3.00000*/
    /* Con el operador se cambia el tipo de la variable 'a' y como se vuelve un flotante ahora si se puede hacer la operación
     * ya que el que esta dividiendo es un entero */
    float res = (float)a / b;
    printf("%f\n", res);

    /*Trunca un float a entero*/
    float x = 4.9;
    int y = (int)x;
    printf("%d\n", y);
    
    int j = 10, k = 3;
    printf("%d / %d = %f\n", j, k, ((float)j / k)); 


    int o = 8, p = 3;
    printf("%d / %d = %f\n", o, p, ((float) (o / p)));

    (void) printf("Hola mundo\n");
    return 0;
}
