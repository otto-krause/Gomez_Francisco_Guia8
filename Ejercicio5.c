#include <stdio.h>
#include <stdlib.h>
int main()
{
	int num = 0;
	printf("Ingrese un numero entero: ");
	scanf("%d",&num);
	while (num != 1)
	{
		printf("%d\n",num);
		if (num%2 == 0)
		{
			num = num/2;
		} else
		{
			num = num*3 + 1;
		}
	}
	printf("%d\n",num);
	system("pause");
	return 0;
}
