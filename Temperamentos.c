#include <stdio.h>
#include <locale.h>
main(void)
{
	setlocale(LC_ALL, "");
	srand(time(NULL));
	int i;
	float temp[12], media, fahh=0;
	char* mes[12] = { "Janeiro", "Fevereiro", "Março", "Abril", "Maio", "Junho", "Julho", "Agosto", "Setembro", "Outubro", "Novembro", "Dezembro" };
	for (i = 0; i < 12; i++) {
		printf("Diz a temperatura de %s em ºC ", mes[i]);
		scanf_s("%f", &temp[i]);
		fahh = fahh + temp[i];
	}
	media = fahh / 12;
	for (i = 0; i < 12; i++) {
		if (temp[i] > media) {
			printf("%s está acima da média a temperatura foi de %.1f ºC\n", mes[i],temp[i]); } }
}