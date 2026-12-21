#include <stdio.h>
#include <locale.h>
#include <math.h>

void inval() {
	printf("Processo inválido\nexperimente introduzir os dados na opção 1\n\n");
}

main(void)
{
	setlocale(LC_ALL, "");
	int thechoice, i=0, j, f = 0, choiças;
	float IMC, TIMC=0, MIMC, altpeso[2][10];
	do
	{
	printf("1-Digitar altura e peso de 10 pessoas \n\n2-Calcular o IMC de um dos utilizadores \n\n3-Calcular a Média dos IMC's \n\n0-Sair \n\n");
	scanf_s("%d", &thechoice);
	switch (thechoice) {
	case 1:
		for (i = 0; i < 10; i++)
		{
			printf("Diga a altura e depois o peso do %d utilizador\n", i + 1);
			for (j = 0; j < 2; j++)
			{
				scanf_s("%f", &altpeso[j][i]);
			}
		}
		break;
	case 2:
		if (i == 0)
		{
			inval();
			break;
		}
		printf("Escolha o utilizador(1/10)\n");
		scanf_s("%d", &choiças);
		choiças--;
		IMC = altpeso[1][choiças] / pow(altpeso[0][choiças], 2);
		printf("O IMC é %.1f\n\n", IMC);
		break;
	case 3:
		if (i == 0)
		{
			inval();
			break;
		}
		for (i = 0; i < 10; i++)
		{
			IMC = altpeso[1][choiças] / pow(altpeso[0][choiças], 2);
			TIMC = TIMC + IMC;
		}
		MIMC = TIMC / 10;
		printf("A média dos IMC's é %.1f\n\n", MIMC);
		break;
	case 0:
		printf("A sair...\n");
		break;
	default:
		printf("Escolha Inválida\n");
		break;
	}	
	} while (thechoice != 0);
}