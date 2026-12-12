#include <stdio.h>

void troca(int *x, int *y) {
    int z = *x;
    *x = *y;
    *y = z;
}

int main (void) {
	int x=10, y=20;
	troca(&x, &y);              
	printf("x = %d \n y = %d\n", x, y);   
	return 0;
}