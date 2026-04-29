#include <stdio.h>
#include <stdlib.h>
int main()
{
	printf("Numeros de 3 cifras cuya suma de cuadrados de sus cifras es igual al cociente de la division entera del numero entre 3:\n");
	for (int i = 100; i <= 999; i++)
	{
		int c1 = i/100, c2 = i/10 - i/100*10;
		int c3 = i - c2*10 - c1*100;
		if (c1*c1 + c2*c2 + c3*c3 == i/3)
		{
			printf("%d\n",i);
		}
	}
	system("pause");
	return 0;
}
