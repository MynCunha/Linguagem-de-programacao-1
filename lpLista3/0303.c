#include <stdio.h>

int main (int) {
	short temps[10];
	short n;
	for ( int i = 0; i != 10; i++ ) {
		int j = (i+1);
		printf(" Temperatura %d : ", j);
		scanf("%hd", &n);
		temps[i] = n;
	}
	int index = 0; int soma= 0;
	while (index != 10) {
		soma = soma + temps[index];
		index = index + 1;
	}
	int media = (soma /10);
	printf("%d\n", media);
	return 0;
}