#include <stdio.h>

int main(){

	int vetor[1000], i = 0, n = 0, j = 0;
	
	scanf("%d", &n);
	vetor[n+1] = 100;
	vetor[n+2] = 100;
	
	for(i = 0; i < n; i++)
	{
		scanf("%d", &vetor[i]);
	}
	
	for(i = 0; i < n; i++)
	{
		if(vetor[i] < 65 || vetor[i+1] < 65)
		{
			j++;
		}
		else if(vetor[i] > 65 || vetor[i+1] < 65 || vetor[i+2] > 65)
		{
			j--;
		} 
		else if(vetor[i] > 65 || vetor[i+1] < 65 || vetor[i+2] < 65)
		{
			j++;
		} 
		else if(vetor[i] > 65 || vetor[i+1] > 65)
		{
			j++;
		}
	}
	
	    if(j == n)
		{
			printf("S\n");
		} 
		else if (j != n)
		{
			printf("N\n");
		}
	
	return 0;

}
