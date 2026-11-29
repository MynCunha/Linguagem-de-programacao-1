#include <stdio.h>

int main (void) {
	int n1;
	int n2;
	printf("n1 :");
	scanf("%d", &n1);
	printf("n2: " );
	scanf("%d", &n2);
	printf("Números entre %d e %d são : ", n1, n2);
	if (n1 > (n2+1)) {
		while (n2 < (n1-1)) {
			n2 = (n2 + 1);
			printf("%d ",n2);
		}
	} else if (n2 > (n1+1)){
		while (n1 < (n2-1)) {
			n1 = (n1 + 1);
			printf("%d, ",n1);
		}
	} else if (n1 ==(n2 + 1 ) || n2 == (n1 + 1 )) {
		printf("Não há números inteiros entre %d e %d\n", n1, n2);
	} else {
		printf("São iguais");
	}
	printf("\n");
	return 0;
}
