#include<stdio.h>
#include<ctype.h>
#include<cstring>
#include<locale.h>
#include<stdlib.h>

int main() {
	setlocale (LC_ALL, "Portuguese");
	float x;
	printf("Digite o valor:");
	scanf("%f", &x);
	
	if(x > 0)
	
		printf("O valor digitado é positivo.");	
	
	else if
	(x < 0 )
	
		printf("Valor digitado é negativo\n");
		
		system ("pause");
	
	
	
	return 0 ; 
	
	
}
