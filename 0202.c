
#include <stdio.h>

int main (void) {
	int n1;
	int n2;
	printf("Primeiro número : ");
	scanf("%d", &n1);
	printf("Segundo número : ");
	scanf("%d", &n2);
	if (n1 > n2) {
		printf("%d é o número maior \n", n1);
	} else {
		printf("%d é o número maior \n", n2);
	}
	return 0;
}
