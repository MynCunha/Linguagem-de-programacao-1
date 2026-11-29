
#include <stdio.h>

int main (void) {
	float preco;
	printf("Preço do celular em dólares : ");
	scanf("%f", &preco);
	float real;
	real = (preco * 3.17);
	printf("Preço em reais : %.2f\n", real );
	if (real <= 1000) {
		printf("BOM NEGÓCIO!\n");	
	} else {
		printf("MAL NEGÓCIO!\n");
	}
	return 0;
}
