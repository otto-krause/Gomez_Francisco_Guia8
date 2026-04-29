#include <stdio.h>
#include <stdlib.h>
int main()
{
	char opcion = 'S';
	while (opcion == 'S' || opcion == 's')
	{
		int num = 0;
		while (!(num >= 1 && num <= 9))
		{
			printf("Ingrese un numero entre el 1 y el 9: ");
			scanf("%d",&num);
		}
		printf("Tabla del %d:\n",num);
		for (int i = 1; i <= 10; i++)
		{
			printf("%d x %d = %d\n",num,i,num*i);
		}
		printf("Quieres introducir otro numero? (S = Si, N = No)\n");
		scanf(" %c",&opcion);
	}
	printf("Gracias por usar nuestro programa.\n");
	system("pause");
	return 0;
}
