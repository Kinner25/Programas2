#include <stdio.h>
#include <locale.h>

main(void)
{
	setlocale(LC_ALL, "");
	int pacegeiro, i, j=5, t=0;
	char* lugar[5] = { "Primeiro" , "Segundo" , "Terceiro" , "Penúltimo" , "Último" };
	for (i = 1; i < 6; i++)
	{
		printf("\n Diz a ?idade? do %d passegeiro", i + 1);
		scanf_s("%d", &pacegeiro);
		if (i%2 != 0)
		{
			printf("\n O passageiro de %d anos senta-se no %s assento", i + 1, lugar[t]);
			t++;
		}
		else
		{
			printf("\n O passageiro de %d anos senta-se no %s assento", i + 1, lugar[j]);
			j--;
		}
	}
}