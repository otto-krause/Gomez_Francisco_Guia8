#include <stdio.h>
#include <stdlib.h>
int main()
{
	int num = 1, may = 0, men = 999999, cant = 0;
	float media = 0;
	while (num != 0)
	{
		printf("Ingrese un numero entero positivo (ingrese 0 para terminar): ");
		scanf("%d",&num);
		if (num == 0)
		{
			break;
		}
		if (num < men)
		{
			men = num;
		}
		if (num > may)
		{
			may = num;
		}
		cant++;
		media += num;
	}
	if (cant == 0)
	{
		printf("No se ingreso ningun numero.\n");
		system("pause");
		return 0;
	}
	media = media/cant;
	printf("Se leyeron %d numeros.\nEl mayor es %d.\nEl menor es %d.\nLa media es %.2f\n",cant,may,men,media);
	system("pause");
	return 0;
}
