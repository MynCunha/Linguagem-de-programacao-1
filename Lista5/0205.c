#include <stdio.h>

void compra (int* conta, int valor) {
	*conta = *conta - valor;
}

int main (void) {
	int conta1, conta2;
	printf("Conta 1 : R$");
	scanf("%d", &conta1);
	printf("Conta 2 : R$");
	scanf("%d", &conta2);
	printf("Conta 1 = %d  Conta 2 = %d\n", conta1, conta2);
	if (conta1 > conta2) {
		int* pconta = &conta1;
		compra(pconta, 500);
	} else {
		int* pconta = &conta2;
		compra(pconta, 500);
	}
	printf("Depois da compra\nConta 1 = %d  Conta 2 = %d\n", conta1, conta2);
	return 0;
}
