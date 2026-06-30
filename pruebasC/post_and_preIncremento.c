#include <stdio.h>

int main() {
    /* Postincremento: acción donde primero se asigna el valor de 
     * una variable o expresión y luego se incrementa esa misma 
     * variable o expresión */
    int a = 2, b;
    b = a++;
    printf("POSTINCREMENTO\n");
    printf("Valor de a:%d y el valor de b:%d\n\n", a, b);



    /* PREINCREMENTO: acción donde se incrementa el valor de 
     * la variable o expresión y luego se ocupa ese valor incrementado
     * para algo*/
    a = 2, b = 0;
    b = ++a;
    printf("PREINCREMENTO\n");
    printf("Valor de a:%d y el valor de b:%d\n", a, b);

    return 0;
}
