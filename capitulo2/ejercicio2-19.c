/*PROGRAMA
Que se encarga de hace ls operaciones en una sola línea, para no crear variables
extras como 'resultado', aparte de que se crean validaciones anidadas para
revisar que las variables sean las más pequeñas y grandes de las 3.
*/
#include <stdio.h>

int main() {
    int a, b, c;
    
    /*Inicio del primer mensaje*/
    printf("Input three different integer: \n");
    scanf("%d %d %d", &a, &b, &c);

    /*Se inicia la funcionalidad del programa con las operaciones y muestreo de las operaciones*/
    printf("Sum is %d\n", a + b + c);
    printf("Average is %d\n", (a + b + c) / 3);
    printf("Product is %d\n", a * b * c);
    

    /*Validaciones para encontrar al número más pequeño de los 3*/
    if(a < b){
        if(a < c){
	    printf("Smallest is %d\n", a);
        }
    }

    if(b < a){
        if(b < c){
            printf("Smallest is %d\n", b);
        }
    }

    if(c < a){
        if(c < b){
            printf("Smallest is %d\n", c);
        }
    }

    /*Validaciones para encontrar el número más grande de los 3*/
    if(a > b){
        if(a > c){
            printf("Smallest is %d\n", a);
        }
    }

    if(b > a){
        if(b > c){
            printf("Smallest is %d\n", b);
        }
    }

    if(c > a){
        if(c > b){
            printf("Smallest is %d\n", c);
        }
    }

    return 0;
}
