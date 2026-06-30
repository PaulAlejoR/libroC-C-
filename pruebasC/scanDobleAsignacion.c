#include <stdio.h>

int main() {
	int a, b, c;
	/*No se puede hacer una asignación doble en una línea
	y mucho menos usando la función de scanf*/
	/*scanf("%d%d", &a, &b = &c);*/
	
	/* Forma correcta para hacer la doble asignación */
	scanf("%d %d", &a, &b);
	c = b;
	return 0;
}
