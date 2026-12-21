#include <stdio.h>
#include <locale.h>
main(void)
{
	setlocale(LC_ALL, "");
	int Nparcelas[3], i, j, nsei[1000], sei[1000];
	for (i = 0; i < 3; i++)
	{
		scanf_s("%d", &Nparcelas[i]);
	}
	for (j = 0; j < Nparcelas[0]; j++ ) {
			scanf_s("%d", &nsei[j]);
			printf("\n");
	}
	
	if (Nparcelas[1] > Nparcelas[0]) {
		for (j = 0; j < (Nparcelas[1] - Nparcelas[0]); j++) {
			
		}
		printf("\n");
	}
	else if (Nparcelas[1] < Nparcelas[0]) {

	}
	else if (Nparcelas[1] == Nparcelas[0]) {
		for (j = 0; j < Nparcelas[1]; j++) {
			printf("\n");
		}
	}


	return 0;
}
