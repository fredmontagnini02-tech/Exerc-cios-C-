#include <stdio.h>

int main () {
	
	
	float notas[4];  //vetor para armazenar 4 notas
	 float media , soma;
	int i;
	//cadastro das notas 
	
	for (i=0 ; i < 4; i++){
		printf("Digite a nota do bimestre %d:" , i+1);
		scanf("%f", &notas[i]);
	}
	
	//mostrar as notas cadastradas
	
	printf("\n Notas cadastradas:\n");
	
	for (i= 0 ; i <4; i++){
		printf("Bimestre %d: %.2f\n" , i+1, notas [i]);
	}

	for (i=0 ; i<4 ; i++){
		soma += notas[i]  ;
		
	}
	printf("Valor da soma: %.2f", soma ); 
	
	for (i=0 ; i<4; i++){
		media += notas[i] / 4 ;
	}
	printf("\nValor da media final: %.2f", media );
}
