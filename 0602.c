
#include <stdio.h>

int main (void) {
	int n; int i; int soma;
	soma = 0;
	printf("n : ");
	scanf("%d", &n);

    soma = ((n*(n+1)*(2*n+1))/6);

	printf("Soma : %d\n", soma);
	return 0;
}

