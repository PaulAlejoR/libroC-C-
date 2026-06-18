/*PROGRAMA
Donde solo se ejecuta las declaraciones del libro, intentando aplicar la buena
tecnica de progrmación de hacerlo en una línea si es posible, porque sin 
problema las operaciones se pudieron hacer en otra línea aparte.
Aparte de que se quiso programar lo que se escribio en las notas y rectificar
que el resultado fuera el mismo que se calculo a mano.
*/
#include <stdio.h>

int main() {
	int x = 0;
	printf("Inciso a) x = 7 + 3 * 6 / 2 -1 -> %d\n",
                x = 7 + 3 * 6 / 2 -1);
	
	printf("Inciso b) x = 2 % 2 + 2 * 2 - 2 / 2 -> %d\n",
                x = 2 % 2 + 2 * 2 - 2 / 2);

	printf("Inciso c) x = (3 * 9 * (3 + (9 * 3/ (3)))) -> %d\n",
                x = (3 * 9 * (3 + (9 * 3/ (3)))));

	return 0;
}
