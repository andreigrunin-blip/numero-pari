#include <stdio.h>
int main()
{
	int num;
	printf("Inserisci il numero: ");
	scanf("%d", &num);
	if(num%2==0)
	{
		printf("Numero e pari");
	}
	else
	{
		printf("Numero e dispari");
	}
}
