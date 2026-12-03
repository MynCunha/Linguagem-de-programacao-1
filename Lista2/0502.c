
#include <stdio.h>

int main (void) {
	int n;
	int soma;
	soma = 0;
	printf("Número para adicionar a soma (digite 0 para encerrar) : ");
	scanf("%d", &n);
	while (n != 0) {
		soma = (soma + n);
		printf("Número para adicionar a soma (digite 0 para encerrar) : ");
		scanf("%d", &n);
	}
	printf("Soma : %d\n", soma);
	return 0;
}
