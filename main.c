#include <stdio.h>
#define TAM 10

int main(void){
	float vet[TAM], menor_valor, maior_valor;

	for(int i=0; i<TAM; i++)
		scanf("%f", &vet[i]);

	for(int i=0; i<TAM; i++){
		if(i==0) maior_valor = menor_valor = vet[0];
		if(vet[i] > maior_valor) maior_valor = vet[i];
		if(vet[i] < menor_valor) menor_valor = vet[i];
	}
	printf("*Maior valor: %f; Menor valor: %f\n", maior_valor, menor_valor);
	return 0;
}
