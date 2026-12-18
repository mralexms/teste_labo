#include <stdio.h>
#include <stdlib.h>

int main(void){
   int n;
   int *notas;
   printf("Digite a quantidade de notas: ");
   scanf("%d", &n);

   notas = malloc(n * sizeof(int));
   if (notas == NULL){
	fprintf(stderr, "Memória insuficiente.");
	return 1;
   }
   printf("Digite as notas\n");
   int *p;
   for(p=notas; p < notas + n; p++){
	scanf("%d", p);	
   }

   int *t = notas;
   while(t<notas+n){
	printf("%d ", *t);
   	t++;
   }
   printf("\n");
   return 0;
}
