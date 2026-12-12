#include <stdio.h>

int main (void) {
	int a, b;
	printf("Primeiro número : ");
	scanf("%d", &a);
	printf("Segundo número : ");
	scanf("%d", &b);
	printf("a = %d  b = %d\n", a,b);
	if (a > b) {
		int* px = &a;
		*px = *px - 50;
	} else {
		int* px = &b;
		*px = *px - 50;
	}
	printf("\na = %d  b = %d\n", a,b);
	return 0;
}
