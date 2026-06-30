#include <stdio.h>

int main(){
/*Comentario en C*/
/*Esta línea tiene lo que hace es literal poner el cursor al inicio y escribir desde ahí,
osea que si hay un mensaje anterior sobreescribe el mensaje que esta después de \r.
Para ver como se comporta se puede simular una pausa y ver como se comporta
*/
printf("Usando la secuencia de escape, retorno de carro que se encarga de...");
printf("\rRegresar el cursor al principio de linea actual; no avanza a la linea siguiente\n\a");
}
