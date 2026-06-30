#include <stdio.h>

int main() {
    int age;

    printf("Ingresa tu edad: ");

    if(scanf("%d", &age) != 1){
      fprintf(stderr, "Error: Tipo de valor invalido.\n");
      return 1;
    }

    if (age < 0){
      fprintf(stderr, "Error: La edad no puede ser negativa.\n");
      return 1;
    }

    printf("Su edad fue guardada en la variable age con el valor %d\n", age);
    return 0;
}
