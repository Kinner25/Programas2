#include <stdio.h>
#include <locale.h>
main(void)
{
	setlocale(LC_ALL, "");
	srand(time(NULL));
	int Ps, Alt[100], i, ver=0;
	scanf_s("%d", &Ps);
	for (i = 0; i < Ps; i++)
	{
		scanf_s("%d", &Alt[i]);
		if (Alt[i-1] > Alt[i] && i != 0)
		{
			ver++;
		}
	}
	printf("%d", ver);
	return 0;
}