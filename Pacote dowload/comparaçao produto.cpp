#include<cstring>
#include<locale.h>
#include<stdlib.h>

int main(){
	
	float prc1 , prc2 , prc3, total; 
	
	printf("Digite o valor do prc1:");
	scanf("%f",&prc1);
	
	printf("Digite o valor do prc2:");
	scanf("%f", &prc2);
	
	printf("Digite o valor do prc3:");
	scanf("%f", &prc3);
{


    total= prc1 + prc2 + prc3;
    printf("A soma dos produtos foi de r$:%.2f\n",total);


	if (prc1 < prc2 && prc1 < prc3 )
	   printf("O produto de menor valor primeiro r$:\n %.2f", prc1 );
	
	
	else if	(prc2 < prc1 && prc2 < prc3 )
		printf("O produto de menor valor e o segundo r$:%.2f\n", prc2);
		
	if	(prc3 < prc1 && prc3 < prc2 )
		printf("O produto de menor valor e o terceiro r$:%.2f\n" ,prc3);      
	
		
}
	return 0;
	
	
	
	
}
