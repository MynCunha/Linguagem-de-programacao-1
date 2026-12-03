#include <stdio.h>

int main (int) {
	short temps[50];
	short n;
	for ( int i = 0; i != 50; i++ ) {
		int j = (i+1);
		printf(" Temperatura %d : ", j);
		scanf("%hd", &n);
		temps[i] = n;
	}
	int index = 0; int soma= 0;
	while (index != 50) {
		soma = soma + temps[index];
		index = index + 1;
	}
	int media = (soma /50);
	printf("Média : %d\n", media);
	return 0;
}
