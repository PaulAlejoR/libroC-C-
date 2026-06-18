/*PROGRAMA
Que pide dos números enteros y hace validaciones solo con un caso del cuerpo if
y revisa cual de los dos números es mayor al otro e imprime el mensaje, en caso
de que los números sean iguales también hace la validación e imprime el mensaje
*/
#include <stdio.h>

int main() {
    int a, b;
    printf("Ingrese dos enteros: ");
    scanf("%d %d", &a, &b);

    if(a > b)
        printf("%d es mayor que %d", a, b);
    
    if(b > a)
        printf("%d es mayor que %d", b, a);

    if(a == b)
        printf("%d estos números son iguales %d");

    return 0;
}
