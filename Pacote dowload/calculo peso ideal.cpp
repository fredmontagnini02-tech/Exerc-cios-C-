#include <cstdio>
#include<cstring>
#include<locale.h>
#include<stdlib.h>
  

int main(void) {
    float alt, resultado;
    char sexo;

    printf("Digite o valor da sua altura:");
    scanf("%f", &alt);

    printf("Digite o valor do seu sexo, M para Masculino ou F para feminino:");
    scanf(" %c", &sexo);// para consumir qualquer caracter anterio, espaço antes do %c 
	 

    if (sexo == 'M') {
	
        resultado = (72.7 * alt) - 58;
        printf("Seu peso ideal eh: %.2f\n", resultado);
}
    else if  (sexo == 'F') {
	
        resultado = (62.1 * alt) - 44.7;
        printf("Seu peso ideal eh: %.2f", resultado);
}

	system ("pause");
    return 0;  
}
