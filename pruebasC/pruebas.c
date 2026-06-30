#include <stdio.h>
#define IMPRIMIR_NOMBRE_VAR(variable) #variable

int main(){
    int number = 0;
    if (number != 7)
        printf("La variable %s no es igual a 7\n", IMPRIMIR_NOMBRE_VAR(number));

}
