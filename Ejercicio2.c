#include <stdio.h>
#include <stdlib.h>
int main()
{
	int num1 = 1, num2 = 0, suma = 0;
	while (!(num1 < num2))
	{
		printf("Ingrese dos numeros enteros, el segundo mayor que el primero: ");
		scanf("%d %d",&num1,&num2);
	}
	for (int i = num1; i <= num2; i++)
	{
		suma += i;
	}
	printf("Suma de todos los enteros entre %d y %d: %d.\n",num1,num2,suma);
	system("pause");
	return 0; 
}
