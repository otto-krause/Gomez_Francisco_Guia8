#include <stdio.h>
#include <stdlib.h>
int main()
{
	int a = 0, b = 0;
	printf("Ingrese dos numeros naturales.\n");
	scanf("%d %d",&a,&b);
	int sumA = 0, sumB = 0;
	for (int i = 1; (i < a) || (i < b); i++)
	{
		if (a%i == 0 && i != a)
		{
			sumA += i;
		}
		if (b%i == 0 && i != b)
		{
			sumB += i;
		}
	}
	if (sumA == b && sumB == a)
	{
		printf("Los numeros son amigos.\n");
	} else
	{
		printf("Los numeros no son amigos.\n");
	}
	system("pause");
	return 0;
}	
