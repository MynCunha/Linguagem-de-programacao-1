 #include <stdio.h>

int eh_primo (int num) {
	int v = 1; 
	for (int i = 2; i < (num); i++)  {
		if (num % i == 0) {
			v = 0;
		}
    }
	return v;
}


int main (void) {
	int num;
	printf("n :");
	scanf("%d", &num);
	int resultado = eh_primo(num);
	if (resultado == 1) {
		printf("É primo\n");
	} else {
		printf("Não é primo\n");
	}
	return 0;
}
