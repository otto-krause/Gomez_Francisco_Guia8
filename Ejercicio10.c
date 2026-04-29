#include <stdio.h>
#include <stdlib.h>
int main()
{	
	int km1 = 70, km2 = 150;
	while (km1 != km2)
	{
		km1++;
		km2--;
	}
	printf("Kilometro donde se encuentran los dos coches (uno en km 70 y otro en 150): %d\n",km1);
	system("pause");
	return 0;
}
