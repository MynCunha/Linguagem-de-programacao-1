#include <stdio.h>

int main (void) {
	int nv; int ne; int nd;
	int a; int pt;
	int mnv; int mne;
	int tv; int te;
	a = 1;
	pt = 0;	
	mnv = 0; mne = 100;
	while (a < 21) {
		printf("Time %d\n", a);
	//	scanf("%c", &time);
		printf("Vitórias : ");	
		scanf("%d", &nv);
		printf("Derrotas : ");	
		scanf("%d", &nd);
		printf("Empates : ");	
		scanf("%d", &ne);
		
		pt = ((nv*3)+ne);
		if (pt > mnv) {
			mnv = pt;
			tv = a;
		}
		if (pt < mne) {
			mne = pt;
			te = a;
		}
		a += 1;
	}
	printf ("Time com mais pontos : %d\n", tv);	
	printf ("Time com menos pontos : %d\n", te);	

	return 0;
}
