 #include <stdio.h>
//As respostas da 1 e 2 estão aqui

int eh_primo (int num) {
	int v = 1; 
	for (int i = 2; i < (num); i++)  {
		if (num % i == 0) {
			v = 0;
		}
    }
	return v;
}

void todos_os_primos (int n) {
	for (int i = 2; i < (n); i++) {
		if ( eh_primo(i) == 1) {
			printf("%d \n", i);
		}
	}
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
	todos_os_primos(num);
	return 0;
}