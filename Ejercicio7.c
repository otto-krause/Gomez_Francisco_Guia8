#include <stdio.h>
#include <stdlib.h>
int main()
{
	int n = -1;
	while (n < 0)
	{
		printf("Ingrese un numero no negativo: ");
		scanf("%d",&n);
	}
	for (int i = n - 1; i >= 0; i--)
	{
		for (int i2 = i; i2 >= 0; i2--)
		{
			printf("%d",n - i2);
		}
		printf("\n");
	}
	system("pause");
	return 0;
}
