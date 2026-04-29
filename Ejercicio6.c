#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main()
{
	srand(time(NULL));
	int aleatorio = rand()%100 + 1, intentos = 10, adiv = 0;
	while (intentos > 0)
	{
		printf("Adivine el numero secreto entre 1 y 100.\nTienes %d intentos.\n",intentos);
		scanf("%d",&adiv);
		
		if (adiv == aleatorio)
		{
			printf("Adivinaste con %d intentos restantes!\n",intentos);
			break;
		} else
		{
			if (aleatorio > num)
			{
				printf("Mayor.\n");
			} else
			{
				printf("Menor.\n");
			}
		}
		intentos--;
	}
	if (intentos == 0)
	{
		printf("El numero secreto era %d\n",aleatorio);
	}
	system("pause");
	return 0;
}
