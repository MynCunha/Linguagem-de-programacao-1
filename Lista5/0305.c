#include <stdio.h>

int main (void) {
	int compras[] = { 100, 50, 80, 30, 20 };
	int conta1, conta2, i;
	int* px;
	int* py;
	printf("Conta 1 : R$");
	scanf("%d", &conta1);
	printf("Conta 2 : R$");
	scanf("%d", &conta2);
	printf("Valores iniciais --> Conta 1 = %d  Conta 2 = %d\n", conta1, conta2);
	for (i = 0; i < 5; i++) {
		if (conta1 > conta2) {
			px = &conta1;
			*px = *px - compras[i];
			printf("Conta 1 = %d  Conta 2 = %d\n----------\n", conta1, conta2);
		} else {
			py = &conta2;
			*py = *py - compras[i];
			printf("Conta 1 = %d  Conta 2 = %d\n----------\n", conta1, conta2);
		}
	}
	printf("Valor finais --> Conta 1 = %d  Conta 2 = %d\n", conta1, conta2);
	return 0;
}
