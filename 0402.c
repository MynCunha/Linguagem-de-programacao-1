//LISTA 2
//Questão 4

#include <stdio.h>

int main (void) {
	float m;
	float km;
	printf("Velocicade em mph : ");
	scanf("%f", &m);
	km = ((m) * 1.6);
	printf("%f\n", km );
	if (km <= 80) {
		printf("ACELERE \n");
	} else if (km >= 100) {
		printf("DESACELERE \n");
	} else {
		printf("MANTENHA \n");
	}
	return 0;
}