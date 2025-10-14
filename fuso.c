#include <stdio.h>

int main(){

	int horasaida, tempovoo, diferenca, resultado;
	
	scanf("%d %d %d", &horasaida, &tempovoo, &diferenca);
	
	resultado = horasaida + tempovoo + diferenca;
	
	if(resultado > 24)
	{
		resultado = resultado - 24;
	}
	else if(resultado < 0)
	{
		resultado = 24 + resultado;
	}
	
		
	
	printf("%d", resultado);
	
	return 0;

}
