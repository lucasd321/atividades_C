#include <stdio.h>

int main(){

	int vetor[1000], i, n;
	
	scanf("%d", &n);
	
	for(i = 0; i < n; i++)
	{
		scanf("%d", &vetor[i]);
	}
	
	for(i = 0; i < n; i++)
	{
		if(vetor[i] > 65 || vetor[i+1] < 65)
		{
			
			printf("N\n");
		}
		else
		{
			printf("S\n");
		}
	}
	
	return 0;

}
